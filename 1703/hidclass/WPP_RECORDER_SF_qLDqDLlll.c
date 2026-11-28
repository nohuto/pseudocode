/*
 * XREFs of WPP_RECORDER_SF_qLDqDLlll @ 0x1C00030A0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D3C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qLDqDLlll(__int64 a1, _DWORD a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  int v8; // [rsp+20h] [rbp-A8h]
  __int64 v9; // [rsp+F8h] [rbp+30h] BYREF
  va_list va; // [rsp+F8h] [rbp+30h]
  __int64 v11; // [rsp+100h] [rbp+38h] BYREF
  va_list va1; // [rsp+100h] [rbp+38h]
  __int64 v13; // [rsp+108h] [rbp+40h] BYREF
  va_list va2; // [rsp+108h] [rbp+40h]
  __int64 v15; // [rsp+110h] [rbp+48h] BYREF
  va_list va3; // [rsp+110h] [rbp+48h]
  __int64 v17; // [rsp+118h] [rbp+50h] BYREF
  va_list va4; // [rsp+118h] [rbp+50h]
  __int64 v19; // [rsp+120h] [rbp+58h] BYREF
  va_list va5; // [rsp+120h] [rbp+58h]
  __int64 v21; // [rsp+128h] [rbp+60h] BYREF
  va_list va6; // [rsp+128h] [rbp+60h]
  __int64 v23; // [rsp+130h] [rbp+68h] BYREF
  va_list va7; // [rsp+130h] [rbp+68h]
  va_list va8; // [rsp+138h] [rbp+70h] BYREF

  va_start(va8, a5);
  va_start(va7, a5);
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
  va_copy(va7, va6);
  v21 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v23 = va_arg(va8, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.32)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      (__int64 *)va3,
      8LL,
      (__int64 *)va4,
      4LL,
      (__int64 *)va5,
      4LL,
      (__int64 *)va6,
      4LL,
      (__int64 *)va7,
      4LL,
      va8,
      4LL,
      0LL);
  LOWORD(v8) = a4;
  return WppAutoLogTrace(
           a1,
           4LL,
           9LL,
           &WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
           v8,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           4LL,
           (__int64 *)va3,
           8LL,
           (__int64 *)va4,
           4LL,
           (__int64 *)va5,
           4LL,
           (__int64 *)va6,
           4LL,
           (__int64 *)va7,
           4LL,
           va8,
           4LL,
           0LL);
}
