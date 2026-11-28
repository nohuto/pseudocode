/*
 * XREFs of ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z @ 0x1802BF5C8
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802BF310 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1802BFB08 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenFileLocationMenu::_GetLocationItem(
        COpenFileLocationMenu *this,
        char a2,
        struct IShellItem2 **a3,
        int *a4)
{
  bool v8; // di
  int v9; // r14d
  IUnknown *v10; // rcx
  bool v11; // si
  LPITEMIDLIST v12; // rcx
  HWND v13; // rcx
  HWND phwnd; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 5) + 24LL))(
         *((_QWORD *)this + 5),
         0LL,
         &BHID_SFObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v17) >= 0 )
  {
    v9 = 1;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
           v17,
           &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v18) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v20) >= 0 && (v20 & 0x1000) == 0 )
      {
        pidl = 0LL;
        if ( !a2
          || (v10 = (IUnknown *)*((_QWORD *)this + 1),
              phwnd = 0LL,
              IUnknown_GetWindow(v10, &phwnd),
              !(*(unsigned int (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v17 + 152LL))(v17, phwnd, 0LL)) )
        {
          (*(void (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v17 + 32LL))(v17, &pidl);
        }
        if ( pidl )
        {
          phwnd = 0LL;
          v11 = 0;
          if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&phwnd) >= 0 )
            v11 = ILIsParent((char *)phwnd, pidl, 1) != 0LL;
          ppidl = 0LL;
          if ( SHGetKnownFolderIDList(&FOLDERID_StartMenuAllPrograms, 0x4000u, 0LL, &ppidl) >= 0 )
            v8 = ILIsParent((char *)ppidl, pidl, 1) != 0LL;
          if ( v11 || v8 )
            v8 = 1;
          else
            SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)a3);
          CoTaskMemFree((LPVOID)pidl);
          v12 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v12);
          v13 = phwnd;
          phwnd = 0LL;
          CoTaskMemFree(v13);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( !*a3 && !v8 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, HWND *))(**((_QWORD **)this + 5) + 24LL))(
           *((_QWORD *)this + 5),
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &phwnd) >= 0 )
    {
      if ( (*(int (__fastcall **)(HWND, __int64 *))(*(_QWORD *)phwnd + 32LL))(phwnd, &v18) >= 0 )
      {
        (**(void (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v18)(
          v18,
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
    }
    if ( !*a3 )
      (***((void (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 5))(
        *((_QWORD *)this + 5),
        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
        a3);
  }
  if ( a4 )
    *a4 = v9;
  return *a3 == 0LL ? 0x80004005 : 0;
}
