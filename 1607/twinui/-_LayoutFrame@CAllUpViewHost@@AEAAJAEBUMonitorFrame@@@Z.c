/*
 * XREFs of ?_LayoutFrame@CAllUpViewHost@@AEAAJAEBUMonitorFrame@@@Z @ 0x180426E68
 * Callers:
 *     ?DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180426620 (-DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_LayoutFrame(CAllUpViewHost *this, const struct MonitorFrame *a2)
{
  _QWORD *v2; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_QWORD **)a2;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*v2 + 88LL))(v2, v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 888LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)a2 + 1) + 72LL))(
         *((_QWORD *)a2 + 1),
         0LL,
         v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 889LL;
    goto LABEL_5;
  }
  return v5;
}
