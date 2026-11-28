/*
 * XREFs of ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802D4490
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     SHActivateContext @ 0x180063158 (SHActivateContext.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x180064398 (-InitializeDirectUI@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x1800647D8 (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18008A988 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18008AA40 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180094E48 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     TaskDialogIndirect @ 0x1804B6134 (TaskDialogIndirect.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::Show(CCDBurnGlobalSettingsDialog *this, HWND a2, int a3)
{
  HRESULT v7; // eax
  HRESULT v8; // r12d
  int v9; // esi
  int inited; // edi
  HRESULT v11; // ebx
  DirectUI::Element **v12; // r14
  struct DirectUI::DUIXmlParser *v13; // [rsp+30h] [rbp-A9h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v15; // [rsp+E0h] [rbp+7h] BYREF
  const WCHAR *v16; // [rsp+E8h] [rbp+Fh] BYREF
  ULONG_PTR ulCookie; // [rsp+F0h] [rbp+17h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147942405LL;
  *((_DWORD *)this + 6) = a3;
  v7 = SHCoInitialize();
  ulCookie = 0LL;
  v8 = v7;
  SHActivateContext(&ulCookie);
  v9 = InitializeDirectUI();
  inited = -2147467259;
  if ( v9 < 0 )
  {
    v11 = v9;
  }
  else
  {
    inited = DUI_ShellStyleSheet_InitThread();
    v11 = inited;
  }
  if ( v11 >= 0 )
  {
    v13 = 0LL;
    v16 = 0LL;
    v11 = DirectUI::DUIXmlParser::Create(&v13, 0LL, 0LL, 0LL, 0LL);
    if ( v11 >= 0 )
    {
      v11 = DirectUI::DUIXmlParser::SetXMLFromResource(v13, 0x33u, g_hinst, (HINSTANCE)&_ImageBase);
      if ( v11 >= 0 )
      {
        v12 = (DirectUI::Element **)((char *)this + 16);
        v11 = DirectUI::DUIXmlParser::CreateElement(v13, L"main", 0LL, 0LL, &v15, (struct DirectUI::Element **)this + 2);
        if ( v11 >= 0 )
        {
          DirectUI::Element::EndDefer(*v12, v15);
          CreateDUIWrapper(*v12, &v16);
        }
      }
      DirectUI::DUIXmlParser::Destroy(v13);
      if ( v11 >= 0 )
      {
        memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszContent = v16;
        pTaskConfig.hwndParent = a2;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CCDBurnGlobalSettingsDialog::s_CDBurnGlobalSettingsDialogCallbackProc;
        pTaskConfig.cbSize = 160;
        pTaskConfig.dwFlags = 0x100000;
        pTaskConfig.dwCommonButtons = 9;
        pTaskConfig.pszWindowTitle = (PCWSTR)50129;
        pTaskConfig.lpCallbackData = (LONG_PTR)this;
        v11 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
      }
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&v16);
  }
  if ( inited >= 0 )
    DUI_ShellStyleSheet_UninitThread();
  if ( v9 >= 0 )
    UnInitializeDirectUI();
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  if ( !v8 )
    CoUninitialize();
  return (unsigned int)v11;
}
