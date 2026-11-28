/*
 * XREFs of OlmTimeoutHandler @ 0x1C00AA9C0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C00A9A84 (_OlmReferenceInterface.c)
 */

void __fastcall OlmTimeoutHandler(int a1)
{
  unsigned __int64 v1; // rdi
  __int64 v2; // r8
  int v3; // r9d
  PVOID *v4; // rbx
  __int64 v5; // rbp
  int v6; // edx
  __int64 v7; // r8
  int v8; // r9d

  if ( !a1 )
  {
    v1 = TcpQueryMicrosecondCount(0, 0) / 0x3E8uLL;
    KeAcquireSpinLockAtDpcLevel(&InterfaceListLock);
    v4 = (PVOID *)InterfaceList;
    if ( InterfaceList != &InterfaceList )
    {
      do
      {
        *((_DWORD *)v4 + 82) &= ~1u;
        v4 = (PVOID *)*v4;
      }
      while ( v4 != &InterfaceList );
      v4 = (PVOID *)InterfaceList;
    }
    InterfaceEntryRemoved = 0;
    while ( v4 != &InterfaceList )
    {
      v5 = (__int64)v4;
      if ( ((_DWORD)v4[41] & 1) != 0 )
      {
        v4 = (PVOID *)*v4;
      }
      else
      {
        OlmReferenceInterface((__int64)v4, 7716, v2, v3);
        *((_DWORD *)v4 + 82) |= 1u;
        KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4 + 3);
        v6 = *((_DWORD *)v4 + 87);
        if ( *((_DWORD *)v4 + 88) != v6 && (unsigned int)(v1 - *((_DWORD *)v4 + 89)) >= 0x1770 )
          *((_DWORD *)v4 + 88) = v6;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4 + 3);
        KeAcquireSpinLockAtDpcLevel(&InterfaceListLock);
        if ( InterfaceEntryRemoved )
        {
          v4 = (PVOID *)InterfaceList;
          InterfaceEntryRemoved = 0;
        }
        else
        {
          v4 = (PVOID *)*v4;
        }
        OlmDereferenceInterface(v5, 7764, v7, v8);
      }
    }
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
  }
}
