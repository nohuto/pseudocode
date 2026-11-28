/*
 * XREFs of WPP_RECORDER_SF__HEX_ @ 0x1C0005670
 * Callers:
 *     BuildFunctionConfigurationDescriptor @ 0x1C00053E0 (BuildFunctionConfigurationDescriptor.c)
 *     GetUniqueIdFromCSInterface @ 0x1C000FB14 (GetUniqueIdFromCSInterface.c)
 *     TryGetConfigDescriptor @ 0x1C001D840 (TryGetConfigDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF__HEX_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        _QWORD *a6)
{
  int v9; // [rsp+20h] [rbp-38h]

  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, __int64, _QWORD, _QWORD *, __int64, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceContext)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      a5,
      a4,
      a6 + 1,
      2LL,
      *a6,
      *((__int16 *)a6 + 4),
      0LL);
  LOWORD(v9) = a4;
  return WppAutoLogTrace(a1, 4LL, 1LL, a5, v9, a6 + 1, 2LL, *a6, *((__int16 *)a6 + 4), 0LL);
}
