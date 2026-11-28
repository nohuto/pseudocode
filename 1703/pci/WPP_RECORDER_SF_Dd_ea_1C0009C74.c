/*
 * XREFs of WPP_RECORDER_SF_Dd @ 0x1C0009C74
 * Callers:
 *     PciBus_PoFxIdleState @ 0x1C0009C20 (PciBus_PoFxIdleState.c)
 *     PciBus_PowerCompletion @ 0x1C0011230 (PciBus_PowerCompletion.c)
 *     PciBus_SendD0Unlocked @ 0x1C001198C (PciBus_SendD0Unlocked.c)
 *     PciBus_WaitWakeCompletion @ 0x1C0012010 (PciBus_WaitWakeCompletion.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_Dd(__int64 a1, unsigned __int8 a2, _DWORD a3, unsigned __int16 a4, __int64 a5, ...)
{
  int v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v10 = va_arg(va1, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_776a2d56450935fc931d6823b694c5c9_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  LOWORD(v9) = a4;
  return WppAutoLogTrace(
           a1,
           a2,
           5LL,
           &WPP_776a2d56450935fc931d6823b694c5c9_Traceguids,
           v9,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
