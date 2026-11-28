/*
 * XREFs of ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1804B2914
 * Callers:
 *     ??$ForEachMonitorFullscreenWindowIsOn@V_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@CGlobalRudeWindowManager@@AEAAXAEAVCalculateRudeWindows@RudeWindowTraceLogging@@PEAUHWND__@@PEAUIObjectArray@@AEBV_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@Z @ 0x1804B1A64 (--$ForEachMonitorFullscreenWindowIsOn@V_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@CGlobalRudeWi.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        HWND a2)
{
  const struct _TlgProvider_t *v4; // rcx
  HWND v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  HWND *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v4 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v9 = 0;
    v7 = &v5;
    v5 = a2;
    v8 = 8;
    TlgWrite(v4, &unk_180697819, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
