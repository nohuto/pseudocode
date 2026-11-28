/*
 * XREFs of WfpAleEDPPolicyChangedForProcess @ 0x1C013D7A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013DF78 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 */

_QWORD *__fastcall WfpAleEDPPolicyChangedForProcess(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  volatile signed __int32 *i; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD v7[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID v9; // [rsp+78h] [rbp+28h] BYREF

  v7[1] = v7;
  v7[0] = v7;
  if ( WfpAlepFindEndpointsForEDPPolicyChange(a1, v7) )
  {
    while ( 1 )
    {
      result = (_QWORD *)v7[0];
      if ( (_QWORD *)v7[0] == v7 )
        break;
      v5 = *(_QWORD *)v7[0];
      if ( *(_QWORD **)(v7[0] + 8LL) != v7 || *(_QWORD *)(v5 + 8) != v7[0] )
        __fastfail(3u);
      v7[0] = *(_QWORD *)v7[0];
      *(_QWORD *)(v5 + 8) = v7;
      v6 = result[2];
      v9 = result;
      WfpNamedPoolFree(0x41706465u, &v9);
      if ( v6 )
        WfpAleDecrementWaitRef(v6 + 104);
    }
  }
  else
  {
    while ( 1 )
    {
      result = (_QWORD *)v7[0];
      if ( (_QWORD *)v7[0] == v7 )
        break;
      v2 = *(_QWORD *)v7[0];
      if ( *(_QWORD **)(v7[0] + 8LL) != v7 || *(_QWORD *)(v2 + 8) != v7[0] )
        __fastfail(3u);
      v7[0] = *(_QWORD *)v7[0];
      *(_QWORD *)(v2 + 8) = v7;
      v3 = result[2];
      v9 = result;
      WfpNamedPoolFree(0x41706465u, &v9);
      RtlAcquireWriteLock(v3, &LockHandle);
      if ( *(_DWORD *)(v3 + 24) != 6 || (*(_DWORD *)(v3 + 32) & 0x10) != 0 )
      {
        for ( i = *(volatile signed __int32 **)(v3 + 512);
              i != (volatile signed __int32 *)(v3 + 512);
              i = *(volatile signed __int32 **)i )
        {
          _InterlockedOr(i - 129, 0x80000u);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x14u,
              (__int64)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids);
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
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x13u,
            (__int64)&WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
            v3);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      WfpAleDecrementWaitRef(v3 + 104);
    }
  }
  return result;
}
