/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800D0B90
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18005A460 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180052D90 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x1800D1460 (-GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x1800D1470 (-InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x1800D14B0 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x1800D1510 (-GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        RudeWindowWin32Functions *win32,
        HWND__ *window)
{
  int (__fastcall *GetClassNameW)(IRudeWindowWin32Functions *, HWND__ *, wchar_t *, int); // rax
  int (__fastcall *InternalGetWindowText)(IRudeWindowWin32Functions *, HWND__ *, wchar_t *, int); // rax
  bool (__fastcall *GetWindowRectForFullscreenCheck)(IRudeWindowWin32Functions *, HWND__ *, tagRECT *); // rax
  wil::details::static_lazy<WindowManagementLogging> *v9; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  unsigned int (__fastcall *GetStyleFromWindow)(IRudeWindowWin32Functions *, HWND__ *); // rax
  unsigned int StyleFromWindow; // eax
  unsigned int (__fastcall *GetExStyleFromWindow)(IRudeWindowWin32Functions *, HWND__ *); // rax
  unsigned int v14; // eax
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-CCh] BYREF
  HWND__ *v17; // [rsp+38h] [rbp-C8h] BYREF
  tagRECT windowRect; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[11]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t className[264]; // [rsp+110h] [rbp+10h] BYREF
  wchar_t windowName[264]; // [rsp+320h] [rbp+220h] BYREF

  memset_0(className, 0, 0x208uLL);
  GetClassNameW = win32->GetClassNameW;
  if ( (char *)GetClassNameW == (char *)RudeWindowWin32Functions::GetClassNameW )
    RudeWindowWin32Functions::GetClassNameW(win32, window, className, 260);
  else
    GetClassNameW(win32, window, className, 260);
  memset_0(windowName, 0, 0x208uLL);
  InternalGetWindowText = win32->InternalGetWindowText;
  if ( (char *)InternalGetWindowText == (char *)RudeWindowWin32Functions::InternalGetWindowText )
    RudeWindowWin32Functions::InternalGetWindowText(win32, window, windowName, 260);
  else
    InternalGetWindowText(win32, window, windowName, 260);
  *(_QWORD *)&windowRect.left = 0LL;
  *(_QWORD *)&windowRect.right = 0LL;
  GetWindowRectForFullscreenCheck = win32->GetWindowRectForFullscreenCheck;
  if ( (char *)GetWindowRectForFullscreenCheck == (char *)RudeWindowWin32Functions::GetWindowRectForFullscreenCheck )
    RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(win32, window, &windowRect);
  else
    GetWindowRectForFullscreenCheck(win32, window, &windowRect);
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       v9,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v17 = window;
    _TlgData[2].Ptr = (unsigned __int64)&v17;
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    TlgCreateWsz(&_TlgData[3], className);
    TlgCreateWsz(&_TlgData[4], windowName);
    GetStyleFromWindow = win32->GetStyleFromWindow;
    if ( (char *)GetStyleFromWindow == (char *)RudeWindowWin32Functions::GetStyleFromWindow )
      StyleFromWindow = RudeWindowWin32Functions::GetStyleFromWindow(win32, window);
    else
      StyleFromWindow = GetStyleFromWindow(win32, window);
    v15 = StyleFromWindow;
    *(_QWORD *)&_TlgData[5].Size = 4LL;
    _TlgData[5].Ptr = (unsigned __int64)&v15;
    GetExStyleFromWindow = win32->GetExStyleFromWindow;
    if ( (char *)GetExStyleFromWindow == (char *)RudeWindowWin32Functions::GetExStyleFromWindow )
      v14 = RudeWindowWin32Functions::GetExStyleFromWindow(win32, window);
    else
      v14 = GetExStyleFromWindow(win32, window);
    v16 = v14;
    _TlgData[6].Ptr = (unsigned __int64)&v16;
    _TlgData[7].Ptr = (unsigned __int64)&windowRect;
    _TlgData[8].Ptr = (unsigned __int64)&windowRect.top;
    _TlgData[9].Ptr = (unsigned __int64)&windowRect.right;
    _TlgData[10].Ptr = (unsigned __int64)&windowRect.bottom;
    *(_QWORD *)&_TlgData[6].Size = 4LL;
    *(_QWORD *)&_TlgData[7].Size = 4LL;
    *(_QWORD *)&_TlgData[8].Size = 4LL;
    *(_QWORD *)&_TlgData[9].Size = 4LL;
    *(_QWORD *)&_TlgData[10].Size = 4LL;
    TlgWrite(
      m_providerHandle,
      (char *)&`RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      0LL,
      0xBu,
      _TlgData);
  }
}
