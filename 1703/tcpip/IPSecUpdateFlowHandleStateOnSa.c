/*
 * XREFs of IPSecUpdateFlowHandleStateOnSa @ 0x1C0215618
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     IsFlowHandleEntryPresent @ 0x1C0216390 (IsFlowHandleEntryPresent.c)
 */

void __fastcall IPSecUpdateFlowHandleStateOnSa(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 *v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v9; // [rsp+58h] [rbp+18h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a2 + 116);
  v10 = 0LL;
  if ( (unsigned int)(v2 - 1) <= 1 )
  {
    if ( !KfdAleAcquireFlowHandleForFlow(a1, a1, &v10) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
      if ( IsFlowHandleEntryPresent(a2, v10, &v9) || (_DWORD)v9 || WfpPoolAllocNonPaged(0x18uLL, 0x6C667049u, &v9) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        v5 = (__int64 *)(a2 + 864);
        v6 = v9;
        v9[2] = v10;
        v7 = *v5;
        if ( *(__int64 **)(*v5 + 8) != v5 )
          __fastfail(3u);
        *v6 = v7;
        v6[1] = v5;
        *(_QWORD *)(v7 + 8) = v6;
        *v5 = (__int64)v6;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KfdAleUpdateEndpointContextStatus(v10, 1LL, 13803LL);
      }
    }
    if ( v10 )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
}
