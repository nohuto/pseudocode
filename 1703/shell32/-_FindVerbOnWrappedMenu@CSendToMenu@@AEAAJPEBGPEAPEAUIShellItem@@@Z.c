/*
 * XREFs of ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18042D798
 * Callers:
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x18042C904 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x18042DE90 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSendToMenu::_FindVerbOnWrappedMenu(
        CSendToMenu *this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  int v6; // esi
  HMENU v7; // rcx
  signed int v8; // edi
  int MenuItemCount; // r15d
  void *v10; // rbx
  struct IShellItem *v11; // rax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-49h] BYREF
  void *ppv; // [rsp+70h] [rbp+7h] BYREF
  LPCWSTR pszStr2; // [rsp+78h] [rbp+Fh] BYREF

  *a3 = 0LL;
  mii.cbSize = 80;
  v6 = -2147023728;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  v7 = (HMENU)*((_QWORD *)this + 10);
  v8 = 0;
  mii.fMask = 32;
  MenuItemCount = GetMenuItemCount(v7);
  do
  {
    if ( v8 >= MenuItemCount )
      break;
    if ( GetMenuItemInfoW(*((HMENU *)this + 10), v8, 1, &mii) )
    {
      ppv = 0LL;
      if ( mii.dwItemData
        && SHCreateItemFromIDList(
             *(LPCITEMIDLIST *)(mii.dwItemData + 16),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
      {
        pszStr2 = 0LL;
        v10 = ppv;
        CoTaskMemFree(0LL);
        if ( (*(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v10 + 40LL))(v10, 2147581953LL, &pszStr2) >= 0
          && !StrCmpICW(a2, pszStr2) )
        {
          v11 = (struct IShellItem *)ppv;
          v6 = 0;
          ppv = 0LL;
          *a3 = v11;
        }
        CoTaskMemFree((LPVOID)pszStr2);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    ++v8;
  }
  while ( v6 < 0 );
  return (unsigned int)v6;
}
