/*
 * XREFs of ?_GetStringProperty@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1800CFDEC
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180115988 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?_GetSortName@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@PEAPEAG@Z @ 0x18015A568 (-_GetSortName@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverLinkParse::_GetStringProperty(
        struct IPropertyStore *a1,
        const struct _tagpropertykey *a2,
        unsigned __int16 **a3)
{
  unsigned int v6; // ebx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)IPropertyStore_GetString(a1, a2, &v9) >= 0 )
  {
    v8 = v9;
    if ( v9 )
    {
      if ( *v9 )
      {
        v9 = 0LL;
        v11 = 0LL;
        v10 = 0LL;
        *a3 = v8;
      }
    }
  }
  v6 = *a3 == 0LL ? 0x80004005 : 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  return v6;
}
