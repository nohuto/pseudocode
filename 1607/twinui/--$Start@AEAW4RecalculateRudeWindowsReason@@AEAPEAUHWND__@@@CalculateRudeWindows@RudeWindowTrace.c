/*
 * XREFs of ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x18010E054
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010E5E0 (-StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall RudeWindowTraceLogging::CalculateRudeWindows::Start<enum RecalculateRudeWindowsReason &,HWND__ * &>(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3)
{
  __int64 v3; // rbx
  _QWORD *v7; // rcx

  *(_QWORD *)(a1 + 16) = a1;
  v3 = a1 + 56;
  *(_QWORD *)(a1 + 40) = a1 + 96;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  v7 = (_QWORD *)(a1 + 136);
  *(_BYTE *)(v3 + 4) = 0;
  *(_BYTE *)(v3 + 64) = 0;
  *(_DWORD *)(v3 + 40) = 0;
  *(_QWORD *)(v3 + 48) = "CalculateRudeWindows";
  *(_QWORD *)(v3 + 56) = 0LL;
  *(_QWORD *)(v3 + 72) = 1LL;
  v7[18] = 0LL;
  v7[19] = 0LL;
  memset_0(v7, 0, 0x90uLL);
  *(_QWORD *)(v3 + 240) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)a1 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(a1, *a2, *a3);
  return a1;
}
