/*
 * XREFs of ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x18012D78C
 * Callers:
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x18012C8E4 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18012D4D4 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1801507C0 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CExplorerBrowser::_SaveTopView(CExplorerBrowser *this)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 149) & 0x10000000) == 0
    && SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 39), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    SaveTopView((struct IUnknown *)this + 6, (struct IShellItem *)ppv, *((const unsigned __int16 **)this + 59));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
