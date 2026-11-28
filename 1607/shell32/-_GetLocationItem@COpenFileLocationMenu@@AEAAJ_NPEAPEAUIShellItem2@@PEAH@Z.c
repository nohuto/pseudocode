/*
 * XREFs of ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z @ 0x18017F06C
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18017EEE0 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180356404 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenFileLocationMenu::_GetLocationItem(
        COpenFileLocationMenu *this,
        char a2,
        struct IShellItem2 **a3,
        int *a4)
{
  bool v8; // si
  int v9; // edi
  bool v10; // r14
  LPITEMIDLIST v11; // rcx
  LPITEMIDLIST v12; // rcx
  IUnknown *v14; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST v19; // [rsp+50h] [rbp-20h] BYREF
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
        pidl2 = 0LL;
        if ( !a2
          || (v14 = (IUnknown *)*((_QWORD *)this + 1),
              ppidl = 0LL,
              IUnknown_GetWindow(v14, (HWND *)&ppidl),
              !(*(unsigned int (__fastcall **)(__int64, LPITEMIDLIST, _QWORD))(*(_QWORD *)v17 + 152LL))(v17, ppidl, 0LL)) )
        {
          (*(void (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v17 + 32LL))(v17, &pidl2);
        }
        if ( pidl2 )
        {
          ppidl = 0LL;
          v10 = 0;
          if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl) >= 0 )
            v10 = ILIsParent(ppidl, pidl2, 1);
          v19 = 0LL;
          if ( SHGetKnownFolderIDList(&FOLDERID_StartMenuAllPrograms, 0x4000u, 0LL, &v19) >= 0 )
            v8 = ILIsParent(v19, pidl2, 1);
          if ( v10 || v8 )
            v8 = 1;
          else
            SHCreateItemFromIDList(pidl2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)a3);
          CoTaskMemFree((LPVOID)pidl2);
          v11 = v19;
          v19 = 0LL;
          CoTaskMemFree(v11);
          v12 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v12);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( !*a3 && !v8 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, LPITEMIDLIST *))(**((_QWORD **)this + 5) + 24LL))(
           *((_QWORD *)this + 5),
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &ppidl) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPITEMIDLIST, __int64 *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(ppidl, &v18) >= 0 )
      {
        (**(void (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v18)(
          v18,
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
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
