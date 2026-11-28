/*
 * XREFs of WfpAleEDPPolicyChangedForProcess @ 0x1C0146250
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0146DB8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

_QWORD *__fastcall WfpAleEDPPolicyChangedForProcess(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  unsigned int *v4; // rdx
  unsigned int i; // edi
  __int64 v6; // r14
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD v11[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID v13; // [rsp+78h] [rbp+28h] BYREF

  v11[1] = v11;
  v11[0] = v11;
  if ( WfpAlepFindEndpointsForEDPPolicyChange(a1, v11) )
  {
    while ( 1 )
    {
      result = (_QWORD *)v11[0];
      if ( (_QWORD *)v11[0] == v11 )
        break;
      v9 = *(_QWORD *)v11[0];
      if ( *(_QWORD **)(v11[0] + 8LL) != v11 || *(_QWORD *)(v9 + 8) != v11[0] )
        __fastfail(3u);
      v11[0] = *(_QWORD *)v11[0];
      *(_QWORD *)(v9 + 8) = v11;
      v10 = result[2];
      v13 = result;
      WfpNamedPoolFree(0x41706465u, &v13);
      if ( v10 )
        WfpAleDecrementWaitRef(v10 + 104);
    }
  }
  else
  {
    while ( 1 )
    {
      result = (_QWORD *)v11[0];
      if ( (_QWORD *)v11[0] == v11 )
        break;
      v2 = *(_QWORD *)v11[0];
      if ( *(_QWORD **)(v11[0] + 8LL) != v11 || *(_QWORD *)(v2 + 8) != v11[0] )
        __fastfail(3u);
      v11[0] = *(_QWORD *)v11[0];
      *(_QWORD *)(v2 + 8) = v11;
      v3 = result[2];
      v13 = result;
      WfpNamedPoolFree(0x41706465u, &v13);
      RtlAcquireWriteLock(v3, &LockHandle);
      if ( *(_DWORD *)(v3 + 24) != 6 || (*(_DWORD *)(v3 + 32) & 0x10) != 0 )
      {
        v4 = (unsigned int *)pRemoteEndpointTable;
        for ( i = 0; i < *v4; ++i )
        {
          v6 = 16LL * i;
          v7 = (volatile signed __int32 **)(v6 + *(_QWORD *)(v3 + 512));
          v8 = *v7;
          if ( *v7 != (volatile signed __int32 *)v7 )
          {
            do
            {
              _InterlockedOr(v8 - 129, 0x80000u);
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  20LL,
                  &WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
                  v8 - 138);
              }
              v8 = *(volatile signed __int32 **)v8;
            }
            while ( v8 != (volatile signed __int32 *)(v6 + *(_QWORD *)(v3 + 512)) );
            v4 = (unsigned int *)pRemoteEndpointTable;
          }
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v3 + 36), 0x80000u);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_838699bfe225304859ed82c0a10c0077_Traceguids, v3);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      WfpAleDecrementWaitRef(v3 + 104);
    }
  }
  return result;
}
