/*
 * XREFs of ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1802F7AE0
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802F7DF0 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1802F598C (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x1802F8B6C (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnCreateNameSpace(LPVOID *this, HWND a2, struct tagRECT *a3)
{
  _QWORD *v3; // r15
  unsigned int v7; // esi
  unsigned int v8; // ebx
  LPVOID v9; // rcx
  HRESULT v10; // edi
  _QWORD *v11; // rax
  IUnknown *ppunk; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-10h] BYREF

  v3 = this + 4;
  v7 = 1;
  if ( CoCreateInstance(&CLSID_NamespaceTreeControl, 0LL, 1u, &GUID_028212a3_b627_47e9_8856_c14265554e4f, this + 4) < 0 )
    return 0;
  v8 = 32;
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(*v3, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v15) >= 0 )
  {
    (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 24LL))(v15, this);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(*v3, &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce, &v16) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( (*(int (__fastcall **)(_QWORD, HWND, struct tagRECT *, __int64))(*(_QWORD *)*v3 + 24LL))(
         *v3,
         a2,
         a3,
         268599461LL) < 0 )
    return 0;
  (*(void (__fastcall **)(_QWORD, LPVOID *, char *))(*(_QWORD *)*v3 + 32LL))(*v3, this, (char *)this + 96);
  v9 = this[10];
  if ( (*((_DWORD *)v9 + 10) & 0x2000) != 0 )
    v8 = 96;
  if ( (*((_DWORD *)v9 + 10) & 0x4000) != 0 )
    v8 |= 0x40u;
  if ( *((_DWORD *)v9 + 28) )
    v8 |= 0x80u;
  if ( TranslateCloneOrDefault(*((ITEMIDLIST **)v9 + 1), (KNOWNFOLDERID *)&FOLDERID_Desktop, (LPITEMIDLIST *)&pidl) < 0 )
    return 0;
  v10 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, __int64, _QWORD))(*(_QWORD *)*v3 + 48LL))(
            *v3,
            punk,
            v8,
            2LL,
            0LL);
    if ( v10 >= 0 )
    {
      v11 = this[10];
      ppunk = 0LL;
      if ( v11[1] )
        IUnknown_Set(&ppunk, punk);
      else
        SHGetKnownFolderItem(
          &FOLDERID_UsersFiles,
          KF_FLAG_DEFAULT,
          0LL,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          (void **)&ppunk);
      if ( ppunk )
      {
        (*(void (__fastcall **)(_QWORD, IUnknown *, __int64, __int64))(*(_QWORD *)*v3 + 88LL))(*v3, ppunk, 1LL, 1LL);
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
      CBrowseForFolder::_OnTreeSelectChange((CBrowseForFolder *)this, 2u);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  CoTaskMemFree((LPVOID)pidl);
  if ( v10 < 0 )
    return 0;
  return v7;
}
