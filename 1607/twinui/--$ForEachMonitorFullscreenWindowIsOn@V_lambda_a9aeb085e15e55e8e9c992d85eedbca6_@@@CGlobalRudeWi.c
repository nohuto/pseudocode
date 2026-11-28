/*
 * XREFs of ??$ForEachMonitorFullscreenWindowIsOn@V_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@CGlobalRudeWindowManager@@AEAAXAEAVCalculateRudeWindows@RudeWindowTraceLogging@@PEAUHWND__@@PEAUIObjectArray@@AEBV_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@Z @ 0x1804B1A64
 * Callers:
 *     _lambda_64c049737fd260493caaa60c41deac2d_::operator() @ 0x1804B20A0 (_lambda_64c049737fd260493caaa60c41deac2d_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@Z @ 0x1804B17F4 (--$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager.c)
 *     ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1804B2914 (-GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn<_lambda_a9aeb085e15e55e8e9c992d85eedbca6_>(
        __int64 a1,
        RudeWindowTraceLogging::CalculateRudeWindows *a2,
        HWND a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v13[3]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-48h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(a1 + 712) + 112LL))(
         *(_QWORD *)(a1 + 712),
         a3,
         0LL);
  v10 = *(_QWORD *)(a1 + 712);
  v14[0] = 0LL;
  v14[1] = 0LL;
  v12 = v9;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, HWND, _QWORD *))(*(_QWORD *)v10 + 96LL))(v10, a3, v14) )
  {
    v13[0] = &v12;
    v13[1] = a5;
    v13[2] = v14;
    CGlobalRudeWindowManager::ForEachConnectedMonitor<_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_>(v11, a4, (__int64)v13);
  }
  else
  {
    RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(a2, a3);
  }
}
