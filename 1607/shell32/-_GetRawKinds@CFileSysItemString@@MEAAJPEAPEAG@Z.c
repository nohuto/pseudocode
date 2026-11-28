/*
 * XREFs of ?_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z @ 0x180175C60
 * Callers:
 *     ?_EnsureKinds@CFileExtension@@IEAAJXZ @ 0x18014F3FC (-_EnsureKinds@CFileExtension@@IEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSysItemString::_GetRawKinds(CFileSysItemString *this, unsigned __int16 **a2)
{
  CFSFolder *v4; // rcx
  unsigned __int16 *v5; // rdi
  __int64 (__fastcall *v6)(CFSFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *); // rax
  int AttributesOf; // eax
  int v8; // ebx
  const WCHAR *v9; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  struct _ITEMID_CHILD *v14; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]

  v16 = 0x20000000;
  *a2 = 0LL;
  v14 = (struct _ITEMID_CHILD *)*((_QWORD *)this + 75);
  v4 = (CFSFolder *)(*((_QWORD *)this + 72) + 48LL);
  v17 = 0LL;
  v18 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  v6 = *(__int64 (__fastcall **)(CFSFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *))(*(_QWORD *)v4 + 72LL);
  if ( v6 == CFSFolder::GetAttributesOf )
    AttributesOf = CFSFolder::GetAttributesOf(v4, 1u, &v14, &v16);
  else
    AttributesOf = v6(v4, 1u, &v14, &v16);
  v8 = AttributesOf;
  if ( AttributesOf >= 0 )
  {
    if ( (v16 & 0x20000000) != 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              &v17,
              (__int64)L"folder");
      v5 = v17;
      v8 = v12;
    }
    if ( v8 >= 0 )
    {
      v9 = CFileSysItemString::Class(this);
      if ( !v9 || *v9 != 46 )
      {
        v9 = (const WCHAR *)*((_QWORD *)this + 1);
        if ( !v9 || *v9 != 46 )
          v9 = &pszPath;
      }
      if ( (int)GetDefaultKindsForExtension(v9, &pv) >= 0 )
      {
        if ( v5 && *v5 )
        {
          v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &v17,
                  (__int64)L";");
          v5 = v17;
          v8 = v13;
        }
        else
        {
          v8 = 0;
        }
        if ( v8 >= 0 )
        {
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &v17,
                  (__int64)pv);
          v5 = v17;
          v8 = v11;
        }
        CoTaskMemFree(pv);
      }
      if ( v8 >= 0 )
      {
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a2 = v5;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v8;
}
