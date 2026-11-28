/*
 * XREFs of IPSecGetOffloadedSaParamsInfo @ 0x1C02253E0
 * Callers:
 *     IPSecReceiveOffload @ 0x1C0225CC0 (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C0225D70 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetOffloadedSaParamsInfo(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 456), &LockHandle);
  v6 = *(_QWORD *)(a1 + 856);
  if ( v6 && *(_DWORD *)(a1 + 828) == 2 )
  {
    *a2 = *(_QWORD *)(v6 + 8);
    *a3 = *(_DWORD *)(v6 + 24);
  }
  if ( *(_DWORD *)(a1 + 824) && *(_DWORD *)(a1 + 828) == 4 && *(_DWORD *)(a1 + 116) == 4 )
    *a3 = 2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
