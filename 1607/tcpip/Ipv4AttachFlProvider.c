/*
 * XREFs of Ipv4AttachFlProvider @ 0x1C00924C0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C01587B4 (WPP_SF_s_ea_1C01587B4.c)
 */

__int64 __fastcall Ipv4AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbx
  const void *v8; // rbp
  __int64 Pool; // rax
  NTSTATUS v10; // edi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 || *(_WORD *)(v3 + 4) != 2 )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63704C46u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x48uLL);
    v7[8] = a2;
    v7[5] = NmrBindingHandle;
    v8 = *(const void **)(a2 + 17272);
    Pool = FsbCreatePool(256LL, 0LL, 1651389513LL, 0LL);
    v7[7] = Pool;
    if ( Pool )
    {
      v10 = NmrClientAttachProvider(NmrBindingHandle, v7, v8, (PVOID *)v7 + 2, (const void **)v7 + 3);
      if ( v10 >= 0 )
      {
        RtlAcquireWriteLock(a2 + 17280, &LockHandle);
        v11 = (_QWORD *)(a2 + 17296);
        v12 = *(_QWORD *)(a2 + 17296);
        if ( *(_QWORD *)(v12 + 8) != a2 + 17296 )
          __fastfail(3u);
        *v7 = v12;
        v7[1] = v11;
        *(_QWORD *)(v12 + 8) = v7;
        *v11 = v7;
        ++*(_DWORD *)(a2 + 17312);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_468b6e7f8a7a3d91baf720407f4b6b5c_Traceguids,
            *(_QWORD *)(a2 + 8));
        }
        if ( !*((_DWORD *)v7 + 9) )
          _InterlockedIncrement((volatile signed __int32 *)v7 + 8);
        return (unsigned int)v10;
      }
      FsbDestroyPool(v7[7]);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11,
          (unsigned int)&WPP_468b6e7f8a7a3d91baf720407f4b6b5c_Traceguids,
          *(_QWORD *)(a2 + 8),
          v10);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_468b6e7f8a7a3d91baf720407f4b6b5c_Traceguids,
          *(_QWORD *)(a2 + 8));
      }
      v10 = -1073741670;
    }
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v10;
  }
  return 3221225626LL;
}
