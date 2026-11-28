/*
 * XREFs of ?GetSplashScreenProperties@@YAJPEBGPEAUIPropertyStore@@PEAPEAG22@Z @ 0x1805D5628
 * Callers:
 *     ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059C07C (-_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x1800D6114 (IPropertyStore_GetUInt32.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FullyQualifyMrtReference@@YAJ_NPEBG1PEAPEAG@Z @ 0x1805D526C (-FullyQualifyMrtReference@@YAJ_NPEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall GetSplashScreenProperties(
        const unsigned __int16 *a1,
        struct IPropertyStore *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  int String; // ebx
  ULONG v11; // [rsp+20h] [rbp-81h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-79h] BYREF
  __int64 v13; // [rsp+30h] [rbp-71h]
  __int64 v14; // [rsp+38h] [rbp-69h]
  unsigned __int16 *v15; // [rsp+40h] [rbp-61h] BYREF
  __int64 v16; // [rsp+48h] [rbp-59h]
  __int64 v17; // [rsp+50h] [rbp-51h]
  unsigned __int16 *v18; // [rsp+58h] [rbp-49h] BYREF
  __int64 v19; // [rsp+60h] [rbp-41h]
  __int64 v20; // [rsp+68h] [rbp-39h]
  unsigned __int16 *v21; // [rsp+70h] [rbp-31h] BYREF
  __int64 v22; // [rsp+78h] [rbp-29h]
  __int64 v23; // [rsp+80h] [rbp-21h]
  unsigned __int16 *v24; // [rsp+88h] [rbp-19h] BYREF
  __int64 v25; // [rsp+90h] [rbp-11h]
  __int64 v26; // [rsp+98h] [rbp-9h]

  *a3 = 0LL;
  *a4 = 0LL;
  v24 = 0LL;
  *a5 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v25 = -1LL;
  v26 = -1LL;
  String = IPropertyStore_GetString((__int64)a2, (__int64)&PKEY_Tile_LongDisplayName, &v24);
  if ( String >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    String = FullyQualifyMrtReference(0, a1, v24, &v12);
    if ( String >= 0 )
    {
      v11 = 0;
      String = IPropertyStore_GetUInt32((__int64)a2, (__int64)&PKEY_Tile_Background, &v11);
      if ( String >= 0 )
      {
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v11 = v11 & 0xFF00 | ((unsigned __int8)v11 << 16) | BYTE2(v11);
        String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (__int64)&v21,
                   (__int64)L"#%06x");
        if ( String >= 0 )
        {
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          v19 = -1LL;
          v20 = -1LL;
          String = IPropertyStore_GetString((__int64)a2, (__int64)&PKEY_Launcher_SplashScreenImagePath, &v18);
          if ( String >= 0 )
          {
            v15 = 0LL;
            v16 = 0LL;
            v17 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
            v16 = -1LL;
            v17 = -1LL;
            String = FullyQualifyMrtReference(1, a1, v18, &v15);
            if ( String >= 0 )
            {
              *a3 = v12;
              *a5 = v15;
              *a4 = v21;
              v12 = 0LL;
              v14 = 0LL;
              v13 = 0LL;
              v15 = 0LL;
              v17 = 0LL;
              v16 = 0LL;
              v21 = 0LL;
              v23 = 0LL;
              v22 = 0LL;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return (unsigned int)String;
}
