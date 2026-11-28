/*
 * XREFs of ?_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180285D60
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802858B0 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CFolderCustomize::_SetRecurseBox(CFolderCustomize *this, HWND a2)
{
  HWND DlgItem; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-448h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String2[264]; // [rsp+250h] [rbp-228h] BYREF

  if ( SHGetViewStatePropertyBag(
         *((LPCITEMIDLIST *)this + 3),
         L"Shell",
         0x10u,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)&propBag) >= 0 )
  {
    if ( PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260) >= 0
      && value[0]
      && PSPropertyBag_ReadStr(*((IPropertyBag **)this + 4), L"FolderType", String2, 260) >= 0
      && !lstrcmpiW(value, String2) )
    {
      DlgItem = GetDlgItem(a2, 14177);
      SendMessageW(DlgItem, 0xF1u, 1uLL, 0LL);
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
}
