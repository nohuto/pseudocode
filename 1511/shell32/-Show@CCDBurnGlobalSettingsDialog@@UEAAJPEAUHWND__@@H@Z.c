/*
 * XREFs of ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802D97B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800B9888 (-InitializeDirectUI@@YAJXZ.c)
 *     SHDeactivateContext @ 0x1800BC180 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800BC1A0 (SHActivateContext.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800D6850 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800D6918 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x1800D8F08 (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     TaskDialogIndirect @ 0x180565260 (TaskDialogIndirect.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::Show(CCDBurnGlobalSettingsDialog *this, HWND a2, int a3)
{
  HRESULT v7; // eax
  HRESULT v8; // r12d
  int inited; // eax
  int v10; // esi
  int v11; // edi
  HRESULT v12; // ebx
  DirectUI::Element **v13; // r14
  struct DirectUI::DUIXmlParser *v14; // [rsp+30h] [rbp-A9h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-99h] BYREF
  const WCHAR *v16; // [rsp+E0h] [rbp+7h] BYREF
  unsigned int v17; // [rsp+E8h] [rbp+Fh] BYREF
  ULONG_PTR ulCookie; // [rsp+F0h] [rbp+17h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147942405LL;
  *((_DWORD *)this + 6) = a3;
  v7 = SHCoInitialize();
  ulCookie = 0LL;
  v8 = v7;
  SHActivateContext(&ulCookie);
  inited = InitializeDirectUI();
  v10 = inited;
  v11 = -2147467259;
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread();
    v11 = inited;
  }
  v12 = inited;
  if ( inited >= 0 )
  {
    v14 = 0LL;
    v16 = 0LL;
    v12 = DirectUI::DUIXmlParser::Create(&v14, 0LL, 0LL, 0LL, 0LL);
    if ( v12 >= 0 )
    {
      v12 = DirectUI::DUIXmlParser::SetXMLFromResource(v14, 0x33u, g_hinst, (HINSTANCE)&_ImageBase);
      if ( v12 >= 0 )
      {
        v13 = (DirectUI::Element **)((char *)this + 16);
        v12 = DirectUI::DUIXmlParser::CreateElement(v14, L"main", 0LL, 0LL, &v17, (struct DirectUI::Element **)this + 2);
        if ( v12 >= 0 )
        {
          DirectUI::Element::EndDefer(*v13, v17);
          CreateDUIWrapper(*v13, &v16);
        }
      }
      DirectUI::DUIXmlParser::Destroy(v14);
      if ( v12 >= 0 )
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
        v12 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
      }
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&v16);
  }
  if ( v11 >= 0 )
    DUI_ShellStyleSheet_UninitThread();
  if ( v10 >= 0 )
    UnInitializeDirectUI();
  if ( ulCookie )
    SHDeactivateContext(ulCookie);
  if ( !v8 )
    CoUninitialize();
  return (unsigned int)v12;
}
