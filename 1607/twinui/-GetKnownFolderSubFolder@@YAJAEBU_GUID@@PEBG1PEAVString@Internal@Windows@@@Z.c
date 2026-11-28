/*
 * XREFs of ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x1801951C4
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180154BE8 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180155260 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetKnownFolderSubFolder(
        KNOWNFOLDERID *rfid,
        PCWSTR pszMore,
        PCWSTR a3,
        struct Windows::Internal::String *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v16[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPathOut[520]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v16[1] = (const unsigned __int16 *)-2LL;
  ppszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( !a4 )
  {
    v9 = -2147467261;
    v11 = 2147500035LL;
    v12 = 93LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v11);
    goto LABEL_7;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v14 = -1LL;
  v15 = -1LL;
  v8 = SHGetKnownFolderPath(rfid, 0x8000u, 0LL, &ppszPath);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 95LL;
    goto LABEL_14;
  }
  v8 = PathCchCombine(pszPathOut, 0x208uLL, ppszPath, pszMore);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 97LL;
    goto LABEL_14;
  }
  if ( a3 )
  {
    v8 = PathCchCombine(pszPathOut, 0x208uLL, pszPathOut, a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v12 = 101LL;
LABEL_14:
      v11 = (unsigned int)v8;
      goto LABEL_15;
    }
  }
  v16[0] = (const unsigned __int16 *)pszPathOut;
  v8 = Windows::Internal::String::Initialize<unsigned short const *>(a4, v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 104LL;
    goto LABEL_14;
  }
  v9 = 0;
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return v9;
}
