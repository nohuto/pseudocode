/*
 * XREFs of WfpAleEDPPolicyChangedForProcess @ 0x1C0145020
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0145C14 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 */

_QWORD *__fastcall WfpAleEDPPolicyChangedForProcess(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *result; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int *v5; // rdx
  unsigned int i; // edi
  __int64 v7; // r14
  volatile signed __int32 **v8; // rcx
  volatile signed __int32 *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  _QWORD v12[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID v14; // [rsp+78h] [rbp+28h] BYREF

  v12[1] = v12;
  v12[0] = v12;
  if ( WfpAlepFindEndpointsForEDPPolicyChange(a1, v12) )
  {
    while ( 1 )
    {
      result = (_QWORD *)v12[0];
      if ( (_QWORD *)v12[0] == v12 )
        break;
      v10 = *(_QWORD *)v12[0];
      if ( *(_QWORD **)(v12[0] + 8LL) != v12 || *(_QWORD *)(v10 + 8) != v12[0] )
        __fastfail(3u);
      v12[0] = *(_QWORD *)v12[0];
      *(_QWORD *)(v10 + 8) = v12;
      v11 = result[2];
      v14 = result;
      WfpNamedPoolFree(0x41706465u, &v14);
      if ( v11 )
        WfpAleDecrementWaitRef(v11 + 104);
    }
  }
  else
  {
    while ( 1 )
    {
      v1 = (_QWORD *)v12[0];
      result = v12;
      if ( (_QWORD *)v12[0] == v12 )
        break;
      v3 = *(_QWORD *)v12[0];
      if ( *(_QWORD **)(v12[0] + 8LL) != v12 || *(_QWORD *)(v3 + 8) != v12[0] )
        __fastfail(3u);
      v12[0] = *(_QWORD *)v12[0];
      *(_QWORD *)(v3 + 8) = v12;
      v14 = v1;
      v4 = v1[2];
      WfpNamedPoolFree(0x41706465u, &v14);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
      while ( *(_DWORD *)(v4 + 8) )
        ;
      if ( *(_DWORD *)(v4 + 24) != 6 || (*(_DWORD *)(v4 + 32) & 0x10) != 0 )
      {
        v5 = (unsigned int *)pRemoteEndpointTable;
        for ( i = 0; i < *v5; ++i )
        {
          v7 = 16LL * i;
          v8 = (volatile signed __int32 **)(v7 + *(_QWORD *)(v4 + 560));
          v9 = *v8;
          if ( *v8 != (volatile signed __int32 *)v8 )
          {
            do
            {
              _InterlockedOr(v9 - 141, 0x80000u);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x14u,
                  (__int64)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids);
              }
              v9 = *(volatile signed __int32 **)v9;
            }
            while ( v9 != (volatile signed __int32 *)(v7 + *(_QWORD *)(v4 + 560)) );
            v5 = (unsigned int *)pRemoteEndpointTable;
          }
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 36), 0x80000u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x13u,
            (__int64)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
            v4);
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      WfpAleDecrementWaitRef(v4 + 104);
    }
  }
  return result;
}
