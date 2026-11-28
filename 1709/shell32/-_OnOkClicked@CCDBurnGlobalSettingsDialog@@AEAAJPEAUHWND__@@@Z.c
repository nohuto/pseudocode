/*
 * XREFs of ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x1802D4764
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1802D48C0 (-s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x1801AA224 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801AD2B0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::_OnOkClicked(CCDBurnGlobalSettingsDialog *this, HWND a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v6; // ebx
  int Selected; // r14d
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  int v10; // esi
  LSTATUS v11; // eax
  bool v12; // sf
  int pvData[4]; // [rsp+30h] [rbp-88h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-78h] BYREF

  v4 = StrToID(L"single");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 2), v4);
  v6 = 0;
  Selected = DirectUI::Element::GetSelected(Descendent);
  v8 = StrToID(L"multi");
  v9 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 2), v8);
  v10 = DirectUI::Element::GetSelected(v9);
  if ( *((_DWORD *)this + 7) != Selected )
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Single, 4325);
  if ( *((_DWORD *)this + 8) != v10 )
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Multi, 4324);
  pvData[0] = v10 | (2 * Selected);
  v11 = SHSetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Control\\FileSystem",
          L"UdfsCloseSessionOnEject",
          4u,
          pvData,
          4u);
  v12 = v11 < 0;
  if ( v11 > 0 )
    v12 = 1;
  if ( v12 )
  {
    v6 = 1;
    CDBurn_GetPropertyApplyErrorTitle(*((_DWORD *)this + 6), cTitle);
    ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x3149, cTitle, 0x30u);
  }
  return v6;
}
