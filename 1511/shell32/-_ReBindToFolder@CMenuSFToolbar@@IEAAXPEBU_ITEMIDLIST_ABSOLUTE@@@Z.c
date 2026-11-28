/*
 * XREFs of ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180557E00
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180554EF0 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18011E834 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHGetRealIDL @ 0x1802472F0 (SHGetRealIDL.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18054756C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180548EA8 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180554738 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180556360 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_ReBindToFolder(CMenuSFToolbar *this, LPCITEMIDLIST pidl)
{
  ITEMIDLIST *v4; // r15
  BOOL v5; // r13d
  const struct _ITEMID_CHILD *ID; // rax
  const ITEMIDLIST *v7; // rax
  const ITEMIDLIST *v8; // rax
  CMenuData *lParam; // r14
  LPITEMIDLIST v10; // rax
  LPITEMIDLIST v11; // r12
  BOOL v12[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v13; // [rsp+38h] [rbp-48h] BYREF
  LPITEMIDLIST ppidlReal; // [rsp+40h] [rbp-40h] BYREF
  TBBUTTONINFOW v15; // [rsp+48h] [rbp-38h] BYREF

  v15.cbSize = 0;
  memset_0(&v15.dwMask, 0, 0x2CuLL);
  v15.dwMask = 48;
  v4 = 0LL;
  v5 = 0;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, ID, &v15, 0LL, 0LL) < 0 )
  {
    v8 = ILFindLastID(pidl);
    if ( !v8 || SHGetRealIDL(*((IShellFolder **)this + 27), v8, &ppidlReal) < 0 )
      return;
    v5 = (int)CSFToolbar::_GetButtonFromPidl(this, (const struct _ITEMID_CHILD *)ppidlReal, &v15, 0LL, 0LL) >= 0;
    CoTaskMemFree(ppidlReal);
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
             &v13) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, ITEMIDLIST *, _QWORD, GUID *, BOOL *))(**((_QWORD **)this + 27) + 40LL))(
               *((_QWORD *)this + 27),
               v4,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               v12) >= 0 )
        {
          v10 = ILCombine(*((LPCITEMIDLIST *)this + 26), v4);
          v11 = v10;
          if ( v10 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, LPITEMIDLIST))(*(_QWORD *)v13 + 24LL))(v13, *(_QWORD *)v12, v10) >= 0 )
              *(_DWORD *)(*((_QWORD *)this + 52) + 160LL) = v15.idCommand;
            CoTaskMemFree(v11);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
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
