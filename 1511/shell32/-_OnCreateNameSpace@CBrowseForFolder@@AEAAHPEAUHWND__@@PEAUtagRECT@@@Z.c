/*
 * XREFs of ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180291190
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180291558 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18028F91C (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180292364 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnCreateNameSpace(LPVOID *this, HWND a2, const ITEMIDLIST *a3)
{
  _QWORD *v3; // r12
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  LPVOID v8; // rcx
  HRESULT v9; // esi
  _QWORD *v10; // rax
  IUnknown *ppunk; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

  v3 = this + 4;
  pidl = a3;
  v6 = 1;
  if ( CoCreateInstance(&CLSID_NamespaceTreeControl, 0LL, 1u, &GUID_028212a3_b627_47e9_8856_c14265554e4f, this + 4) < 0 )
    return 0;
  v7 = 32;
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(*v3, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v15) >= 0 )
  {
    (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 24LL))(v15, this);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(*v3, &GUID_8f7aa51a_b125_40c9_b549_b1f63aa17ad7, &v16) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( (*(int (__fastcall **)(_QWORD, HWND, LPCITEMIDLIST, __int64))(*(_QWORD *)*v3 + 24LL))(*v3, a2, pidl, 268599461LL) < 0 )
    return 0;
  (*(void (__fastcall **)(_QWORD, LPVOID *, char *))(*(_QWORD *)*v3 + 32LL))(*v3, this, (char *)this + 96);
  v8 = this[10];
  if ( (*((_DWORD *)v8 + 10) & 0x2000) != 0 )
    v7 = 96;
  if ( (*((_DWORD *)v8 + 10) & 0x4000) != 0 )
    v7 |= 0x40u;
  if ( *((_DWORD *)v8 + 28) )
    v7 |= 0x80u;
  if ( TranslateCloneOrDefault(
         *((const ITEMIDLIST **)v8 + 1),
         (KNOWNFOLDERID *)&FOLDERID_Desktop,
         (LPITEMIDLIST *)&pidl) < 0 )
    return 0;
  v9 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, __int64, _QWORD))(*(_QWORD *)*v3 + 48LL))(
           *v3,
           punk,
           v7,
           2LL,
           0LL);
    if ( v9 >= 0 )
    {
      v10 = this[10];
      ppunk = 0LL;
      if ( v10[1] )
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
  if ( v9 < 0 )
    return 0;
  return v6;
}
