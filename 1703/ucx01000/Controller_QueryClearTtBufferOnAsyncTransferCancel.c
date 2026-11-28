/*
 * XREFs of Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C000FA64
 * Callers:
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C00057C0 (RootHub_Pdo_EvtPrepareHardware.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Controller_QueryClearTtBufferOnAsyncTransferCancel(__int64 a1)
{
  PDEVICE_OBJECT v2; // rcx
  char v3; // bl
  int (__fastcall *v4)(_QWORD, GUID *, _QWORD, _QWORD, char *); // rax
  char v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = WPP_GLOBAL_Control;
  v3 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x37u,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
      a1);
    v2 = WPP_GLOBAL_Control;
  }
  v4 = *(int (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD, char *))(a1 + 56);
  if ( v4 )
  {
    if ( v4(*(_QWORD *)(a1 + 40), &GUID_USB_CAPABILITY_CLEAR_TT_BUFFER_ON_ASYNC_TRANSFER_CANCEL, 0LL, 0LL, &v6) < 0 )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        1u,
        0x3Au,
        (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
        a1);
    }
    else
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        1u,
        0x39u,
        (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
        a1);
      return 1;
    }
  }
  else
  {
    WPP_RECORDER_SF_(
      (__int64)v2->DeviceExtension,
      4u,
      1u,
      0x38u,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids);
  }
  return v3;
}
