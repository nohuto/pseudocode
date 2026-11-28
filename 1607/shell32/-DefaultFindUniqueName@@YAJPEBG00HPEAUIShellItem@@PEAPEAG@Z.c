/*
 * XREFs of ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x1802C5010
 * Callers:
 *     CreateUniqueName @ 0x1802C5210 (CreateUniqueName.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHCreateItemFromRelativeName @ 0x180194A30 (SHCreateItemFromRelativeName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x1802C4D38 (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 */

__int64 __fastcall DefaultFindUniqueName(
        const unsigned __int16 *a1,
        char *a2,
        WCHAR *a3,
        __int64 a4,
        struct IShellItem *a5,
        unsigned __int16 **a6)
{
  int v6; // r14d
  WCHAR *v7; // rsi
  unsigned int v10; // edi
  signed int v11; // ebx
  unsigned __int16 *v12; // rsi
  int ppv; // [rsp+20h] [rbp-50h]
  void *v16; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]

  v6 = 0;
  v7 = a3;
  *a6 = 0LL;
  v10 = -2147467259;
  v11 = 0;
  do
  {
    if ( v11 >= 1000 )
      break;
    pszName = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    v18 = -1LL;
    v19 = -1LL;
    if ( (int)BuildName(a1, a2, v7, v11, ppv, (unsigned __int16 **)&pszName) >= 0 )
    {
      v12 = (unsigned __int16 *)pszName;
      if ( SHCreateItemFromRelativeName(a5, pszName, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v16) < 0 )
      {
        v10 = 0;
        *a6 = v12;
        pszName = 0LL;
        v19 = 0LL;
        v6 = 1;
        v18 = 0LL;
      }
      else
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v7 = a3;
    }
    if ( !v11 )
      v11 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    ++v11;
  }
  while ( !v6 );
  return v10;
}
