/*
 * XREFs of ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1800631E0
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18005F828 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18005FBD4 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall GetKnownFolderSubFolder(
        const _GUID *rfid,
        const wchar_t *pwzSubPart1,
        const wchar_t *pwzSubPart2,
        Windows::Internal::String *pFinalPath)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v11; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pwzPath; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t wzBuffer[520]; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+488h] [rbp+388h]

  memset(&pwzPath, 0, sizeof(pwzPath));
  if ( pFinalPath )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pwzPath);
    pwzPath._cchStringData = -1LL;
    pwzPath._cchStringDataCapacity = -1LL;
    v8 = SHGetKnownFolderPath(rfid, 0x8000u, 0LL, &pwzPath._pszStringData);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 103;
      goto LABEL_14;
    }
    v8 = PathCchCombine(wzBuffer, 0x208uLL, pwzPath._pszStringData, pwzSubPart1);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 105;
      goto LABEL_14;
    }
    if ( pwzSubPart2 )
    {
      v8 = PathCchCombine(wzBuffer, 0x208uLL, wzBuffer, pwzSubPart2);
      v9 = v8;
      if ( v8 < 0 )
      {
        v11 = 109;
LABEL_14:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v11,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v8);
        goto LABEL_7;
      }
    }
    v8 = Windows::Internal::String::_InitializeHelper(pFinalPath, wzBuffer);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 112;
      goto LABEL_14;
    }
    v9 = 0;
  }
  else
  {
    v9 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x65u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      -2147467261);
  }
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pwzPath);
  return v9;
}
