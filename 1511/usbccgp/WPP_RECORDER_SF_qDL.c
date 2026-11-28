/*
 * XREFs of WPP_RECORDER_SF_qDL @ 0x1C0003FD0
 * Callers:
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     PdoIdleInsertIrp @ 0x1C0007FA0 (PdoIdleInsertIrp.c)
 *     PdoIdleRemoveIrp @ 0x1C0008040 (PdoIdleRemoveIrp.c)
 *     SetPdoIdle @ 0x1C0012458 (SetPdoIdle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qDL(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  int v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v10; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceContext)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
      54LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  LOWORD(v7) = 54;
  return WppAutoLogTrace(
           a1,
           4LL,
           7LL,
           &WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
           v7,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           va2);
}
