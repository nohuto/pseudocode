/*
 * XREFs of IppValidateSettingsOnReconnectWorker @ 0x1C00AF3A0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDetectGatewayReachability @ 0x1C00AF0CC (IppDetectGatewayReachability.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00AF34C (IppResetAutoConfiguredSettings.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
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
  RtlAcquireReadLock((volatile signed __int32 *)v3 + 96, &NewIrql);
  if ( (*((_BYTE *)v3 + 401) & 4) != 0 && *((_QWORD *)v3 + 9) == v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v3 + 98);
    KeLowerIrql(NewIrql);
    if ( !IppDetectGatewayReachability(v3) )
    {
      RtlAcquireWriteLock((__int64)v3 + 384, &LockHandle);
      if ( (*((_BYTE *)v3 + 401) & 4) != 0 && *((_QWORD *)v3 + 9) == v4 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            25LL,
            &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
            *((unsigned int *)v3 + 2));
        }
        IppResetAutoConfiguredSettings((__int64 *)v3, 0LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)v3 + 98);
    KeLowerIrql(NewIrql);
  }
  IppDereferenceInterface(v3);
}
