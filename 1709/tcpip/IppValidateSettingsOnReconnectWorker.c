/*
 * XREFs of IppValidateSettingsOnReconnectWorker @ 0x1C0010A50
 * Callers:
 *     <none>
 * Callees:
 *     IppDetectGatewayReachability @ 0x1C00102A0 (IppDetectGatewayReachability.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A258C (IppResetAutoConfiguredSettings.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

void __fastcall IppValidateSettingsOnReconnectWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v3; // rdi
  __int64 v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+58h] [rbp+10h]

  v3 = Context[1];
  v4 = *((unsigned int *)Context + 4);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  RtlAcquireReadLock((PKSPIN_LOCK)v3 + 48);
  if ( (*((_BYTE *)v3 + 401) & 4) != 0 && *((_QWORD *)v3 + 9) == v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v3 + 98);
    KeLowerIrql(NewIrql);
    if ( !IppDetectGatewayReachability(v3) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3 + 48, &LockHandle);
      while ( *((_DWORD *)v3 + 98) )
        ;
      if ( (*((_BYTE *)v3 + 401) & 4) != 0 && *((_QWORD *)v3 + 9) == v4 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20LL,
            &WPP_bc7484cd40b731e8b46aba876be08015_Traceguids,
            *((unsigned int *)v3 + 2));
        }
        IppResetAutoConfiguredSettings(v3, 0LL);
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
