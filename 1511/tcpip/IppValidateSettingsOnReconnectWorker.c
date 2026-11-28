/*
 * XREFs of IppValidateSettingsOnReconnectWorker @ 0x1C008C700
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppDetectGatewayReachability @ 0x1C008C20C (IppDetectGatewayReachability.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A4FF8 (IppResetAutoConfiguredSettings.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

void __fastcall IppValidateSettingsOnReconnectWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v3; // rdi
  __int64 v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v3 = Context[1];
  v4 = *((unsigned int *)Context + 4);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  RtlAcquireReadLock((volatile signed __int32 *)v3 + 94, &NewIrql);
  if ( (*((_BYTE *)v3 + 393) & 4) != 0 && *((_QWORD *)v3 + 9) == v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v3 + 96);
    KeLowerIrql(NewIrql);
    if ( !IppDetectGatewayReachability(v3) )
    {
      RtlAcquireWriteLock((__int64)v3 + 376, &LockHandle);
      if ( (*((_BYTE *)v3 + 393) & 4) != 0 && *((_QWORD *)v3 + 9) == v4 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_0f17439ad1a7252eb5cb91f4ec314a75_Traceguids,
            *((unsigned int *)v3 + 2));
        }
        IppResetAutoConfiguredSettings(v3, 0LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)v3 + 96);
    KeLowerIrql(NewIrql);
  }
  IppDereferenceInterface(v3);
}
