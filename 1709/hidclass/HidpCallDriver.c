/*
 * XREFs of HidpCallDriver @ 0x1C0006890
 * Callers:
 *     HidpFdoPower @ 0x1C0003D30 (HidpFdoPower.c)
 *     HidpSubmitInterruptRead @ 0x1C00075C4 (HidpSubmitInterruptRead.c)
 *     HidpCallDriverAsynchronous @ 0x1C000FC44 (HidpCallDriverAsynchronous.c)
 *     HidpIrpMajorDefault @ 0x1C000FC7C (HidpIrpMajorDefault.c)
 *     HidpWriteReport @ 0x1C00131D8 (HidpWriteReport.c)
 *     ReadPolledDevice @ 0x1C0015898 (ReadPolledDevice.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0018610 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0019BF0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpFdoPnp @ 0x1C0027D80 (HidpFdoPnp.c)
 *     HidpCallDriverSynchronous @ 0x1C0028C20 (HidpCallDriverSynchronous.c)
 *     HidpRemoveDevice @ 0x1C002E68C (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qqcd @ 0x1C0005200 (WPP_RECORDER_SF_qqcd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpCallDriver(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  unsigned __int8 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rsi
  int v7; // edx
  unsigned int v8; // edi

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      10,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  if ( (char)--*(_BYTE *)(v2 + 67) <= 0 )
    KeBugCheckEx(0x35u, v2, 0LL, 0LL, 0LL);
  v4 = (unsigned __int8 *)(*(_QWORD *)(v2 + 184) - 72LL);
  *(_QWORD *)(v2 + 184) = v4;
  v5 = *v4;
  *((_QWORD *)v4 + 5) = a1;
  v6 = *(_QWORD *)(a1 + 64);
  v8 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v6 + 40) + 8 * v5 + 32))(a1, v2);
  if ( *(_BYTE *)(v6 + 24) )
    v6 = *(_QWORD *)(v6 + 96);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_qqcd(
      *(_QWORD *)(v6 + 632),
      v7,
      4,
      11,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
      *(_QWORD *)(v6 + 32),
      v2,
      v5,
      v8);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      4,
      12,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  return v8;
}
