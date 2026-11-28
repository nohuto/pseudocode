/*
 * XREFs of ?_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z @ 0x18042B92C
 * Callers:
 *     ?CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x18041EDE0 (-CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?OpenStream@CFSFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x180422440 (-OpenStream@CFSFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18041ED0C (-CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x180429400 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CFSFolder::_OpenCreateStream(
        CFSFolder *this,
        const unsigned __int16 *a2,
        DWORD a3,
        struct IStream **a4,
        BOOL fCreate)
{
  int PathForItemName; // eax
  struct IStream **v9; // r9
  WCHAR pszFile[264]; // [rsp+30h] [rbp-238h] BYREF

  *a4 = 0LL;
  if ( !a2 )
    return 2147680343LL;
  pszFile[0] = 0;
  PathForItemName = CFSFolder::_GetPathForItemName(this, a2, pszFile);
  if ( PathForItemName >= 0 )
  {
    *a4 = 0LL;
    PathForItemName = SHCreateStreamOnFileEx(pszFile, a3, 0x80u, fCreate, 0LL, a4);
    if ( PathForItemName == -2147022976 )
      PathForItemName = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderOnlyStream(
                          pszFile,
                          (const unsigned __int16 *)a3,
                          a4,
                          v9);
  }
  return MapWin32ErrorToSTG((unsigned int)PathForItemName);
}
