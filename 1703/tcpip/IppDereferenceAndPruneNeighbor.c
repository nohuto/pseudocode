/*
 * XREFs of IppDereferenceAndPruneNeighbor @ 0x1C00ABE74
 * Callers:
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C00871C8 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C00AB6E0 (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppDereferenceAndPruneNeighbor(__int64 a1)
{
  __int64 v1; // rax
  bool v3; // zf
  _DWORD *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // edx
  __int64 v8; // rdi
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 4) == 2;
  v4 = *(_DWORD **)(v1 + 336);
  if ( v3 )
  {
    if ( (v5 = *(_DWORD *)(v1 + 312), *(_DWORD *)(v1 + 308) > v5) && *(_DWORD *)(v1 + 304) > v5
      || (v6 = v4[15], v4[14] > v6) && v4[9] > v6 )
    {
      v8 = v1 + 288;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 288), &LockHandle);
      while ( *(_DWORD *)(v8 + 8) )
        ;
      v9 = *(_BYTE *)(a1 + 69);
      if ( (v9 & 1) == 0 && (v9 & 8) != 0 && *(_DWORD *)(a1 + 4) == 2 )
      {
        IppUninitializeNeighbor(a1);
        IppDeleteNeighbor(a1, 0, v10, v11);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return IppDereferenceNeighbor(a1);
}
