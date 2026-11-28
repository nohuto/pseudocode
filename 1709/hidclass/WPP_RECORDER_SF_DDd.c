/*
 * XREFs of WPP_RECORDER_SF_DDd @ 0x1C000F51C
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002A430 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_DDd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  void *SystemArgument1; // rbx
  int v8; // [rsp+20h] [rbp-58h]
  int v9; // [rsp+60h] [rbp-18h] BYREF
  int v10; // [rsp+68h] [rbp-10h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  SystemArgument1 = WPP_MAIN_CB.Dpc.SystemArgument1;
  v9 = -1073741735;
  v10 = 1;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, int *, __int64, char *, __int64, int *, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.32)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids,
      10LL,
      &v10,
      4LL,
      va,
      4LL,
      &v9,
      4LL,
      0LL);
  LOWORD(v8) = 10;
  return ((__int64 (__fastcall *)(void *, __int64, __int64, void *, int, int *, __int64, char *, __int64, int *, __int64, _QWORD))WppAutoLogTrace)(
           SystemArgument1,
           2LL,
           1LL,
           &WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids,
           v8,
           &v10,
           4LL,
           va,
           4LL,
           &v9,
           4LL,
           0LL);
}
