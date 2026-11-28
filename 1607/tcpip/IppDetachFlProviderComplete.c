/*
 * XREFs of IppDetachFlProviderComplete @ 0x1C0158380
 * Callers:
 *     IpDetachFlProvider @ 0x1C0158070 (IpDetachFlProvider.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WPP_SF_s @ 0x1C01587B4 (WPP_SF_s_ea_1C01587B4.c)
 */

TraceLoggingHProvider *__fastcall IppDetachFlProviderComplete(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 **v5; // rax
  TraceLoggingHProvider *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  v4 = (__int64 *)*a2;
  v5 = (__int64 **)a2[1];
  if ( *(__int64 **)(*a2 + 8) != a2 || *v5 != a2 )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = (__int64)v5;
  --*(_DWORD *)(a1 + 32);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NmrClientDetachProviderComplete((HANDLE)a2[6]);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( ((unsigned __int8)result & 0x40) != 0 )
      return (TraceLoggingHProvider *)WPP_SF_s(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        33LL,
                                        &WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
                                        *(_QWORD *)(a2[8] + 8));
  }
  return result;
}
