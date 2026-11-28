/*
 * XREFs of ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1804ABED4
 * Callers:
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804AB0E4 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1804AC600 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CSendToMenu::_FindVerbOnWrappedMenu(
        CSendToMenu *this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  int v5; // r14d
  HMENU v6; // rcx
  signed int v7; // esi
  int MenuItemCount; // r12d
  void *v9; // rdi
  struct IShellItem *v10; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-49h] BYREF
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
  LPCWSTR pszStr2; // [rsp+88h] [rbp+Fh] BYREF

  *a3 = 0LL;
  mii.cbSize = 80;
  v5 = -2147023728;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  v6 = (HMENU)*((_QWORD *)this + 10);
  v7 = 0;
  mii.fMask = 32;
  MenuItemCount = GetMenuItemCount(v6);
  do
  {
    if ( v7 >= MenuItemCount )
      break;
    if ( GetMenuItemInfoW(*((HMENU *)this + 10), v7, 1, &mii) )
    {
      ppv = 0LL;
      if ( mii.dwItemData
        && SHCreateItemFromIDList(
             *(LPCITEMIDLIST *)(mii.dwItemData + 16),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
      {
        pszStr2 = 0LL;
        v9 = ppv;
        CoTaskMemFree(0LL);
        if ( (*(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v9 + 40LL))(v9, 2147581953LL, &pszStr2) >= 0
          && !StrCmpICW(a2, pszStr2) )
        {
          v10 = (struct IShellItem *)ppv;
          v5 = 0;
          ppv = 0LL;
          *a3 = v10;
        }
        CoTaskMemFree((LPVOID)pszStr2);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
    }
    ++v7;
  }
  while ( v5 < 0 );
  return (unsigned int)v5;
}
