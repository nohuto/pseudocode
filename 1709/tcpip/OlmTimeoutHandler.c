/*
 * XREFs of OlmTimeoutHandler @ 0x1C00B7594
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C000B864 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 */

void __fastcall OlmTimeoutHandler(int a1)
{
  unsigned __int64 v1; // rdi
  PVOID *i; // rax
  PVOID *v3; // rbx
  PVOID *v4; // rbp
  int v5; // edx

  if ( !a1 )
  {
    v1 = TcpQueryMicrosecondCount(0, 0) / 0x3E8uLL;
    KeAcquireSpinLockAtDpcLevel(&InterfaceListLock);
    for ( i = (PVOID *)InterfaceList; i != &InterfaceList; i = (PVOID *)*i )
      *((_DWORD *)i + 79) &= ~1u;
    v3 = (PVOID *)InterfaceList;
    InterfaceEntryRemoved = 0;
    while ( v3 != &InterfaceList )
    {
      v4 = v3;
      if ( (*((_DWORD *)v3 + 79) & 1) != 0 )
      {
        v3 = (PVOID *)*v3;
      }
      else
      {
        OlmReferenceInterface((__int64)v3, 7761);
        *((_DWORD *)v3 + 79) |= 1u;
        KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3 + 3);
        v5 = *((_DWORD *)v3 + 85);
        if ( *((_DWORD *)v3 + 86) != v5 && (unsigned int)(v1 - *((_DWORD *)v3 + 87)) >= 0x1770 )
          *((_DWORD *)v3 + 86) = v5;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3 + 3);
        KeAcquireSpinLockAtDpcLevel(&InterfaceListLock);
        if ( InterfaceEntryRemoved )
        {
          v3 = (PVOID *)InterfaceList;
          InterfaceEntryRemoved = 0;
        }
        else
        {
          v3 = (PVOID *)*v3;
        }
        OlmDereferenceInterface(v4, 7809);
      }
    }
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
  }
}
