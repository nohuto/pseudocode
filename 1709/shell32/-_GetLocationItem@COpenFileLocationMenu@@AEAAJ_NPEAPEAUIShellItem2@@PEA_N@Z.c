/*
 * XREFs of ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x1802BD4C8
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802BD240 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1802BDA20 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenFileLocationMenu::_GetLocationItem(
        COpenFileLocationMenu *this,
        char a2,
        struct IShellItem2 **a3,
        bool *a4)
{
  __int64 v8; // rcx
  bool v9; // si
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  IUnknown *v11; // rcx
  bool v12; // bl
  LPITEMIDLIST v13; // rcx
  HWND v14; // rcx
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v16; // ebx
  HWND phwnd; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = *((_QWORD *)this + 5);
  v21 = 0LL;
  v9 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v8 + 24LL))(
         v8,
         0LL,
         &BHID_SFObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v21) >= 0 )
  {
    if ( a4 )
      *a4 = 1;
    v10 = v21;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    if ( (**v10)(v10, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v20) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v23) >= 0
      && (v23 & 0x1000) == 0 )
    {
      pidl = 0LL;
      if ( !a2
        || (v11 = (IUnknown *)*((_QWORD *)this + 1),
            phwnd = 0LL,
            IUnknown_GetWindow(v11, &phwnd),
            !(*v21)[19](v21, (GUID *)phwnd, 0LL)) )
      {
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCITEMIDLIST *))(*v21)[4])(v21, &pidl);
      }
      if ( pidl )
      {
        phwnd = 0LL;
        v12 = 0;
        if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&phwnd) >= 0 )
          v12 = ILIsParent((char *)phwnd, pidl, 1) != 0LL;
        ppidl = 0LL;
        if ( SHGetKnownFolderIDList(&FOLDERID_StartMenuAllPrograms, 0x4000u, 0LL, &ppidl) >= 0 )
          v9 = ILIsParent((char *)ppidl, pidl, 1) != 0LL;
        if ( v12 || v9 )
          v9 = 1;
        else
          SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)a3);
        CoTaskMemFree((LPVOID)pidl);
        v13 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v13);
        v14 = phwnd;
        phwnd = 0LL;
        CoTaskMemFree(v14);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  }
  if ( !*a3 && !v9 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, HWND *))(**((_QWORD **)this + 5) + 24LL))(
           *((_QWORD *)this + 5),
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &phwnd) >= 0 )
    {
      if ( (*(int (__fastcall **)(HWND, __int64 *))(*(_QWORD *)phwnd + 32LL))(phwnd, &v20) >= 0 )
      {
        (**(void (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v20)(
          v20,
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
    }
    if ( !*a3 )
      (***((void (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 5))(
        *((_QWORD *)this + 5),
        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
        a3);
  }
  v15 = v21;
  v16 = *a3 == 0LL ? 0x80004005 : 0;
  if ( v21 )
  {
    v21 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v15)[2])(v15);
  }
  return v16;
}
