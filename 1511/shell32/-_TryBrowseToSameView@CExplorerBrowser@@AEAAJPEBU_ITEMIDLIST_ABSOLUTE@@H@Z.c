/*
 * XREFs of ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18012CC8C
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18012C9F8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18012C2DC (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_TryBrowseToSameView(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v7; // esi
  ITEMIDLIST *v9; // rbp
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-38h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 37);
  v7 = -2147467259;
  if ( v3 )
  {
    v7 = (**v3)(v3, &GUID_474144a1_db67_4e85_8356_b735e3444c3f, &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v11 + 24LL))(v11, Src);
      if ( v7 >= 0 )
      {
        v7 = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( v7 >= 0 )
        {
          v9 = (ITEMIDLIST *)pidl;
          v7 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet);
          if ( v7 < 0 )
          {
            CoTaskMemFree(v9);
          }
          else
          {
            CExplorerBrowser::_UpdateTravelLog((IUnknown *)this, 0, a3);
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 37) + 56LL))(*((_QWORD *)this + 37), 3LL);
            CoTaskMemFree(*((LPVOID *)this + 39));
            *((_QWORD *)this + 39) = v9;
            SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
            *((_QWORD *)this + 41) = *(_QWORD *)SecuritySet;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v7;
}
