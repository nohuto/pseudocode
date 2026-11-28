/*
 * XREFs of ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A964C
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804A67D0 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18002E91C (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     ILCombine @ 0x1800564E0 (ILCombine.c)
 *     ILCloneFirst @ 0x1800ABC20 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801E1DB4 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18049A264 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18049B994 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1804A6060 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x1804A7C90 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_ReBindToFolder(CMenuSFToolbar *this, LPCITEMIDLIST pidl)
{
  ITEMIDLIST *v4; // rsi
  BOOL v5; // r15d
  const struct _ITEMID_CHILD *ID; // rax
  const ITEMIDLIST *v7; // rax
  const ITEMIDLIST *v8; // rax
  CMenuData *lParam; // rdi
  LPITEMIDLIST v10; // rax
  LPITEMIDLIST v11; // r14
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  void *v14; // [rsp+40h] [rbp-40h] BYREF
  TBBUTTONINFOW v15; // [rsp+48h] [rbp-38h] BYREF

  memset_0(&v15, 0, sizeof(v15));
  v15.dwMask = 48;
  v4 = 0LL;
  v5 = 0;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, ID, &v15, 0LL, 0LL) < 0 )
  {
    v8 = ILFindLastID(pidl);
    if ( !v8 || (int)GetRealIDL(0LL, *((struct IShellFolder **)this + 27), v8, (struct _ITEMID_CHILD **)&pv) < 0 )
      return;
    v5 = (int)CSFToolbar::_GetButtonFromPidl(this, (const struct _ITEMID_CHILD *)pv, &v15, 0LL, 0LL) >= 0;
    CoTaskMemFree(pv);
  }
  else
  {
    v7 = ILFindLastID(pidl);
    v4 = ILCloneFirst(v7);
  }
  if ( v4 )
  {
    lParam = (CMenuData *)v15.lParam;
    if ( v15.lParam )
    {
      _InterlockedAdd((volatile signed __int32 *)(v15.lParam + 8), 1u);
      if ( CMenuData::GetSubMenu(
             lParam,
             (const struct _GUID *)&SID_MenuShellFolder,
             &GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1,
             &v14) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, ITEMIDLIST *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 27) + 40LL))(
               *((_QWORD *)this + 27),
               v4,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v13) >= 0 )
        {
          v10 = ILCombine(*((LPCITEMIDLIST *)this + 26), v4);
          v11 = v10;
          if ( v10 )
          {
            if ( (*(int (__fastcall **)(void *, __int64, LPITEMIDLIST))(*(_QWORD *)v14 + 24LL))(v14, v13, v10) >= 0 )
              *(_DWORD *)(*((_QWORD *)this + 52) + 160LL) = v15.idCommand;
            CoTaskMemFree(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      IBDATA::Release(lParam);
    }
    CoTaskMemFree(v4);
  }
  if ( v5 )
  {
    CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 376));
    CMenuSFToolbar::_FillToolbar(this);
  }
}
