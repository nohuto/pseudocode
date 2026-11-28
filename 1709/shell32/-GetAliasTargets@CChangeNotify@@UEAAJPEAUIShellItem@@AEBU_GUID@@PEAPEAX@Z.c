/*
 * XREFs of ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18023D4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002EC40 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18007B0E8 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::GetAliasTargets(CChangeNotify *this, IUnknown *a2, const struct _GUID *a3, void **a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rbx
  char *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v8 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v13);
  if ( v8 >= 0 )
  {
    v8 = SHGetIDListFromObject(a2, &ppidl);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      v11 = (char *)this + 64;
      while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v11) )
      {
        v9 = v12;
        if ( v12 )
          v9 = v12 + 8;
        if ( ILIsEqualIncludingHiddenEx(ppidl, *(const ITEMIDLIST **)(v9 + 88), -2) )
        {
          if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v9 + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v13 + 40LL))(v13, ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
      }
      v8 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v13)(v13, a3, a4);
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v8;
}
