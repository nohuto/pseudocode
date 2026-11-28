/*
 * XREFs of HidpCallDriver @ 0x1C00065F0
 * Callers:
 *     HidpFdoPower @ 0x1C0003CE0 (HidpFdoPower.c)
 *     HidpSubmitInterruptRead @ 0x1C000730C (HidpSubmitInterruptRead.c)
 *     HidpCallDriverAsynchronous @ 0x1C000FC70 (HidpCallDriverAsynchronous.c)
 *     HidpIrpMajorDefault @ 0x1C000FCA0 (HidpIrpMajorDefault.c)
 *     HidpWriteReport @ 0x1C0012D78 (HidpWriteReport.c)
 *     ReadPolledDevice @ 0x1C0015328 (ReadPolledDevice.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0017E20 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00193F0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpFdoPnp @ 0x1C0025D20 (HidpFdoPnp.c)
 *     HidpCallDriverSynchronous @ 0x1C0026C30 (HidpCallDriverSynchronous.c)
 *     HidpRemoveDevice @ 0x1C002C5DC (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qqcd @ 0x1C0004F64 (WPP_RECORDER_SF_qqcd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpCallDriver(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  unsigned __int8 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rsi
  int v7; // edx
  unsigned int v8; // edi
  PDEVICE_OBJECT v9; // rcx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      10,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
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
  v9 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_qqcd(
      *(_QWORD *)(v6 + 624),
      v7,
      4,
      11,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
      *(_QWORD *)(v6 + 32),
      v2,
      v5,
      v8);
    v9 = WPP_GLOBAL_Control;
  }
  if ( LOWORD(v9->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(v9->DeviceExtension, v7, 4, 12, (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  return v8;
}
