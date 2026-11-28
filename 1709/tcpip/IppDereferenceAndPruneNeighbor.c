/*
 * XREFs of IppDereferenceAndPruneNeighbor @ 0x1C00A1184
 * Callers:
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 * Callees:
 *     IppUninitializeNeighbor @ 0x1C0016218 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C001A7E8 (IppDeleteNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IppDereferenceAndPruneNeighbor(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // ecx
  _DWORD *v4; // rcx
  unsigned int v5; // edx
  __int64 v7; // rdi
  char v8; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 4) == 2 )
  {
    if ( (v3 = *(_DWORD *)(v2 + 312), *(_DWORD *)(v2 + 308) > v3) && *(_DWORD *)(v2 + 304) > v3
      || (v4 = *(_DWORD **)(v2 + 336), v5 = v4[15], v4[14] > v5) && v4[9] > v5 )
    {
      v7 = v2 + 288;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 288), &LockHandle);
      while ( *(_DWORD *)(v7 + 8) )
        ;
      v8 = *(_BYTE *)(a1 + 69);
      if ( (v8 & 1) == 0 && (v8 & 8) != 0 && *(_DWORD *)(a1 + 4) == 2 )
      {
        IppUninitializeNeighbor(a1);
        IppDeleteNeighbor(a1, 0);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return IppDereferenceNeighbor(a1);
}
