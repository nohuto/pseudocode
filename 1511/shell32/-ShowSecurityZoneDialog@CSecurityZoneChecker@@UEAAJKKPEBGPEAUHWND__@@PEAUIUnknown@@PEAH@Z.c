/*
 * XREFs of ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z @ 0x1803BEC60
 * Callers:
 *     ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z @ 0x1803BEF6C (-_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     TaskDialogIndirect @ 0x180565260 (TaskDialogIndirect.c)
 */

HRESULT __fastcall CSecurityZoneChecker::ShowSecurityZoneDialog(
        CSecurityZoneChecker *this,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        HWND a5,
        IUnknown *punk,
        int *pnButton)
{
  int v7; // edi
  HWND v8; // rsi
  char *v11; // rbx
  unsigned int v12; // eax
  unsigned __int64 v13; // rcx
  const TASKDIALOG_BUTTON *v14; // rdx
  TASKDIALOG_COMMON_BUTTON_FLAGS v15; // ecx
  HWND phwnd; // [rsp+20h] [rbp-A1h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-91h] BYREF

  v7 = 0;
  v8 = a5;
  phwnd = a5;
  if ( pnButton )
    *pnButton = 0;
  v11 = 0LL;
  v12 = 0;
  do
  {
    if ( v12 >= 0xA )
      break;
    v13 = (unsigned __int64)v12 << 6;
    if ( a2 == *(_DWORD *)((char *)&unk_18068E0D0 + v13) && a3 == *(_DWORD *)((char *)&unk_18068E0D0 + v13 + 4) )
      v11 = (char *)&unk_18068E0D0 + v13;
    ++v12;
  }
  while ( !v11 );
  if ( !v11 )
    v11 = (char *)&unk_18068E0D0 + 64 * (unsigned __int64)(a3 != 1);
  if ( !a5 )
  {
    IUnknown_GetWindow(punk, &phwnd);
    v8 = phwnd;
  }
  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  v14 = (const TASKDIALOG_BUTTON *)*((_QWORD *)v11 + 6);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.hwndParent = v8;
  pTaskConfig.dwFlags = 1;
  if ( a3 == 1 )
    v15 = 9 - (v14 != 0LL);
  else
    v15 = v14 == 0LL ? 0x20 : 0;
  pTaskConfig.pszMainInstruction = (PCWSTR)*((_QWORD *)v11 + 1);
  pTaskConfig.pszContent = (PCWSTR)*((_QWORD *)v11 + 2);
  pTaskConfig.cButtons = *((_DWORD *)v11 + 14);
  if ( a3 == 1 )
    v7 = 2;
  pTaskConfig.dwCommonButtons = v15;
  pTaskConfig.pszExpandedControlText = (PCWSTR)*((_QWORD *)v11 + 3);
  pTaskConfig.pszCollapsedControlText = (PCWSTR)*((_QWORD *)v11 + 4);
  pTaskConfig.pszFooter = (PCWSTR)*((_QWORD *)v11 + 5);
  pTaskConfig.pButtons = v14;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CSecurityZoneChecker::_ZoneDialogCallBack;
  pTaskConfig.pszWindowTitle = (PCWSTR)50257;
  pTaskConfig.hMainIcon = (HICON)65530;
  pTaskConfig.nDefaultButton = v7;
  pTaskConfig.pszExpandedInformation = a4;
  return TaskDialogIndirect(&pTaskConfig, pnButton, 0LL, 0LL);
}
