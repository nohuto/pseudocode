/*
 * XREFs of OlmTimeoutHandler @ 0x1C0085EE8
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     _OlmReferenceInterface @ 0x1C0086380 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C00863BC (_OlmDereferenceInterface.c)
 */

void __fastcall OlmTimeoutHandler(int a1)
{
  unsigned __int64 v1; // rdi
  PVOID *v2; // rbx
  PVOID *v3; // rbp
  int v4; // edx

  if ( !a1 )
  {
    v1 = TcpQueryMicrosecondCount(0, 0) / 0x3E8uLL;
    KeAcquireSpinLockAtDpcLevel(&InterfaceListLock);
    v2 = (PVOID *)InterfaceList;
    if ( InterfaceList != &InterfaceList )
    {
      do
      {
        *((_DWORD *)v2 + 79) &= ~1u;
        v2 = (PVOID *)*v2;
      }
      while ( v2 != &InterfaceList );
      v2 = (PVOID *)InterfaceList;
    }
    InterfaceEntryRemoved = 0;
    while ( v2 != &InterfaceList )
    {
      v3 = v2;
      if ( (*((_DWORD *)v2 + 79) & 1) != 0 )
      {
        v2 = (PVOID *)*v2;
      }
      else
      {
        OlmReferenceInterface(v2, 7734LL);
        *((_DWORD *)v2 + 79) |= 1u;
        KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 3);
        v4 = *((_DWORD *)v2 + 85);
        if ( *((_DWORD *)v2 + 86) != v4 && (unsigned int)(v1 - *((_DWORD *)v2 + 87)) >= 0x1770 )
          *((_DWORD *)v2 + 86) = v4;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2 + 3);
        KeAcquireSpinLockAtDpcLevel(&InterfaceListLock);
        if ( InterfaceEntryRemoved )
        {
          v2 = (PVOID *)InterfaceList;
          InterfaceEntryRemoved = 0;
        }
        else
        {
          v2 = (PVOID *)*v2;
        }
        OlmDereferenceInterface(v3);
      }
    }
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
  }
}
