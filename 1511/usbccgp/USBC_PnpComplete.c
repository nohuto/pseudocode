/*
 * XREFs of USBC_PnpComplete @ 0x1C0007740
 * Callers:
 *     <none>
 * Callees:
 *     FreeInterfaceList @ 0x1C000DEC4 (FreeInterfaceList.c)
 */

__int64 __fastcall USBC_PnpComplete(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a2 + 184) + 1LL) == 4 && *(_DWORD *)(a3 + 12) == 5 )
  {
    FreeInterfaceList(a3, 0LL);
    *(_DWORD *)(a3 + 12) = 6;
  }
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 248), &LockHandle);
  v5 = *(_QWORD **)(a3 + 232);
  if ( v5 != (_QWORD *)(a3 + 232) )
  {
    while ( 1 )
    {
      v6 = v5 - 1;
      if ( v5[3] == a2 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v5 == (_QWORD *)(a3 + 232) )
        goto LABEL_9;
    }
    v7 = (_QWORD *)*v5;
    v8 = (_QWORD *)v6[2];
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v8 != v5 )
      __fastfail(3u);
    *v8 = v7;
    v7[1] = v8;
    ExFreePoolWithTag(v6, 0x43627355u);
  }
LABEL_9:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), (PVOID)a2, 0x20u);
  return 0LL;
}
