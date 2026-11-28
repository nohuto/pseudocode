/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x1800DE2E8
 * Callers:
 *     _lambda_303c0e26de56e415b3f48ab08ed6a09e_::operator() @ 0x1800DDFE0 (_lambda_303c0e26de56e415b3f48ab08ed6a09e_--operator().c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x1800DEF40 (-GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x1800DEF50 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x1800DEFB0 (-InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     ?GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x1800DEFD0 (-GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        RudeWindowWin32Functions *win32,
        const tagRECT *monitorRect,
        bool isRude,
        HWND__ *fullscreenWindow,
        HWND__ *topWindow)
{
  HWND__ *v6; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v10; // rcx
  int (__fastcall *GetClassNameW)(IRudeWindowWin32Functions *, HWND__ *, wchar_t *, int); // rax
  int (__fastcall *InternalGetWindowText)(IRudeWindowWin32Functions *, HWND__ *, wchar_t *, int); // rax
  const _TlgProvider_t *m_providerHandle; // rsi
  unsigned int (__fastcall *GetStyleFromWindow)(IRudeWindowWin32Functions *, HWND__ *); // rax
  unsigned int StyleFromWindow; // eax
  unsigned int (__fastcall *GetExStyleFromWindow)(IRudeWindowWin32Functions *, HWND__ *); // rax
  unsigned int v17; // eax
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-CCh] BYREF
  HWND__ *v20; // [rsp+38h] [rbp-C8h] BYREF
  HWND__ *v21; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[13]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t topWindowClassName[264]; // [rsp+120h] [rbp+20h] BYREF
  wchar_t topWindowWindowName[264]; // [rsp+330h] [rbp+230h] BYREF
  bool v25; // [rsp+5A8h] [rbp+4A8h] BYREF

  v25 = isRude;
  v6 = topWindow;
  memset_0(topWindowClassName, 0, 0x208uLL);
  memset_0(topWindowWindowName, 0, 0x208uLL);
  if ( v6 )
  {
    GetClassNameW = win32->GetClassNameW;
    if ( (char *)GetClassNameW == (char *)RudeWindowWin32Functions::GetClassNameW )
      RudeWindowWin32Functions::GetClassNameW(win32, v6, topWindowClassName, 260);
    else
      GetClassNameW(win32, v6, topWindowClassName, 260);
    InternalGetWindowText = win32->InternalGetWindowText;
    if ( (char *)InternalGetWindowText == (char *)RudeWindowWin32Functions::InternalGetWindowText )
      RudeWindowWin32Functions::InternalGetWindowText(win32, v6, topWindowWindowName, 260);
    else
      InternalGetWindowText(win32, v6, topWindowWindowName, 260);
  }
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       v10,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[6].Reserved = 0;
    _TlgData[7].Reserved = 0;
    _TlgData[8].Reserved = 0;
    _TlgData[3].Ptr = (unsigned __int64)&monitorRect->top;
    _TlgData[4].Ptr = (unsigned __int64)&monitorRect->right;
    _TlgData[5].Ptr = (unsigned __int64)&monitorRect->bottom;
    _TlgData[6].Ptr = (unsigned __int64)&v25;
    v20 = fullscreenWindow;
    _TlgData[7].Ptr = (unsigned __int64)&v20;
    _TlgData[8].Ptr = (unsigned __int64)&v21;
    _TlgData[2].Ptr = (unsigned __int64)monitorRect;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    _TlgData[5].Size = 4;
    _TlgData[6].Size = 1;
    _TlgData[7].Size = 8;
    v21 = v6;
    _TlgData[8].Size = 8;
    TlgCreateWsz(&_TlgData[9], topWindowClassName);
    TlgCreateWsz(&_TlgData[10], topWindowWindowName);
    GetStyleFromWindow = win32->GetStyleFromWindow;
    if ( (char *)GetStyleFromWindow == (char *)RudeWindowWin32Functions::GetStyleFromWindow )
      StyleFromWindow = RudeWindowWin32Functions::GetStyleFromWindow(win32, v6);
    else
      StyleFromWindow = GetStyleFromWindow(win32, v6);
    _TlgData[11].Reserved = 0;
    v18 = StyleFromWindow;
    _TlgData[11].Size = 4;
    _TlgData[11].Ptr = (unsigned __int64)&v18;
    GetExStyleFromWindow = win32->GetExStyleFromWindow;
    if ( (char *)GetExStyleFromWindow == (char *)RudeWindowWin32Functions::GetExStyleFromWindow )
      v17 = RudeWindowWin32Functions::GetExStyleFromWindow(win32, v6);
    else
      v17 = GetExStyleFromWindow(win32, v6);
    _TlgData[12].Reserved = 0;
    v19 = v17;
    _TlgData[12].Ptr = (unsigned __int64)&v19;
    _TlgData[12].Size = 4;
    TlgWrite(
      m_providerHandle,
      (char *)&`RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness'::`9'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      0LL,
      0xDu,
      _TlgData);
  }
}
