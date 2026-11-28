/*
 * XREFs of ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804A36D8
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x180436AFC (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     SHDeactivateContext @ 0x180057DF4 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x180057E14 (SHActivateContext.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18008A430 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18008A4F8 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x18008DA7C (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18010BA7C (-InitializeDirectUI@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     TaskDialogIndirect @ 0x180531178 (TaskDialogIndirect.c)
 */

__int64 __fastcall CPrepareDiscDialog::Show(CPrepareDiscDialog *this, HWND a2, HWND *a3)
{
  HWND v3; // r12
  unsigned int v6; // edi
  HRESULT v7; // r13d
  int v8; // r15d
  int inited; // r14d
  int Element; // esi
  DirectUI::Element **v11; // r12
  TASKDIALOG_FLAGS v12; // eax
  bool v13; // zf
  _QWORD *v14; // rax
  struct DirectUI::DUIXmlParser *v16; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-C0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+50h] [rbp-B0h] BYREF
  int pnButton; // [rsp+F0h] [rbp-10h] BYREF
  ULONG_PTR ulCookie; // [rsp+F8h] [rbp-8h] BYREF
  int v21; // [rsp+100h] [rbp+0h] BYREF
  __int64 v22; // [rsp+104h] [rbp+4h]
  int v23; // [rsp+10Ch] [rbp+Ch]
  __int64 v24; // [rsp+110h] [rbp+10h]

  v3 = a2;
  *((_QWORD *)this + 14) = a3;
  if ( *((_QWORD *)this + 9) )
  {
    v6 = 2;
    ulCookie = 0LL;
    v7 = SHCoInitialize();
    SHActivateContext(&ulCookie);
    v8 = InitializeDirectUI();
    inited = -2147467259;
    if ( v8 >= 0 )
    {
      inited = DUI_ShellStyleSheet_InitThread();
      if ( inited >= 0 )
      {
        v16 = 0LL;
        v17 = 0LL;
        Element = DirectUI::DUIXmlParser::Create(&v16, 0LL, 0LL, 0LL, 0LL);
        if ( Element >= 0 )
        {
          Element = DirectUI::DUIXmlParser::SetXMLFromResource(v16, 0x2Fu, g_hinst, (HINSTANCE)&_ImageBase);
          if ( Element >= 0 )
          {
            v11 = (DirectUI::Element **)((char *)this + 24);
            Element = DirectUI::DUIXmlParser::CreateElement(
                        v16,
                        L"main",
                        0LL,
                        0LL,
                        (unsigned int *)&pnButton,
                        (struct DirectUI::Element **)this + 3);
            if ( Element >= 0 )
            {
              DirectUI::Element::EndDefer(*v11, pnButton);
              CreateDUIWrapper(*v11, &v17);
            }
            v3 = a2;
          }
        }
        if ( v16 )
          DirectUI::DUIXmlParser::Destroy(v16);
        if ( Element >= 0 )
        {
          v21 = 1;
          v22 = 50116LL;
          v23 = 2;
          v24 = 50117LL;
          memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
          pTaskConfig.hInstance = g_hinst;
          v12 = 3145728;
          pTaskConfig.hwndParent = v3;
          pTaskConfig.cbSize = 160;
          v13 = *((_DWORD *)this + 20) == 0;
          pTaskConfig.pszWindowTitle = (PCWSTR)50112;
          if ( !v13 )
            v12 = 3145856;
          pTaskConfig.pszMainInstruction = (PCWSTR)50113;
          pTaskConfig.dwFlags = v12;
          pTaskConfig.pszContent = v17;
          pTaskConfig.cButtons = 2;
          pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v21;
          pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CPrepareDiscDialog::s_PrepareDiscDialogCallbackProc;
          pTaskConfig.lpCallbackData = (LONG_PTR)this;
          if ( TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL) >= 0 )
          {
            v14 = (_QWORD *)*((_QWORD *)this + 14);
            v6 = pnButton;
            if ( v14 )
              *v14 = 0LL;
          }
        }
        if ( v17 )
          (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    if ( inited >= 0 )
      DUI_ShellStyleSheet_UninitThread();
    if ( v8 >= 0 )
      UnInitializeDirectUI();
    if ( ulCookie )
      SHDeactivateContext(ulCookie);
    if ( !v7 )
      CoUninitialize();
    return v6;
  }
  else
  {
    *((_DWORD *)this + 8) = 0;
    return 2LL;
  }
}
