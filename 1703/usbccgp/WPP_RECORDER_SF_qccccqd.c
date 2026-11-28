/*
 * XREFs of WPP_RECORDER_SF_qccccqd @ 0x1C0004340
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C0001D50 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0002210 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A60 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0003330 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C0003810 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C0006CF4 (EnableIdleTimer.c)
 *     DisableIdleTimer @ 0x1C00137BC (DisableIdleTimer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qccccqd(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  int v8; // [rsp+20h] [rbp-88h]
  __int64 v9; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  __int64 v11; // [rsp+E0h] [rbp+38h] BYREF
  va_list va1; // [rsp+E0h] [rbp+38h]
  __int64 v13; // [rsp+E8h] [rbp+40h] BYREF
  va_list va2; // [rsp+E8h] [rbp+40h]
  __int64 v15; // [rsp+F0h] [rbp+48h] BYREF
  va_list va3; // [rsp+F0h] [rbp+48h]
  __int64 v17; // [rsp+F8h] [rbp+50h] BYREF
  va_list va4; // [rsp+F8h] [rbp+50h]
  __int64 v19; // [rsp+100h] [rbp+58h] BYREF
  va_list va5; // [rsp+100h] [rbp+58h]
  va_list va6; // [rsp+108h] [rbp+60h] BYREF

  va_start(va6, a5);
  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v15 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v17 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v19 = va_arg(va6, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceObject)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      1LL,
      (__int64 *)va2,
      1LL,
      (__int64 *)va3,
      1LL,
      (__int64 *)va4,
      1LL,
      (__int64 *)va5,
      8LL,
      va6,
      4LL,
      0LL);
  LOWORD(v8) = a4;
  return WppAutoLogTrace(
           a1,
           4LL,
           7LL,
           &WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
           v8,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           1LL,
           (__int64 *)va2);
}
