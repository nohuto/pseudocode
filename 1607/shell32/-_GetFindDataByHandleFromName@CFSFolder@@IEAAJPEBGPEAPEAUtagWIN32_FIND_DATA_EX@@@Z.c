/*
 * XREFs of ?_GetFindDataByHandleFromName@CFSFolder@@IEAAJPEBGPEAPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043F0F8
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetFindDataByHandleFromName(
        CFSFolder *this,
        PCWSTR pszMore,
        struct tagWIN32_FIND_DATA_EX **a3)
{
  int Path; // ebx
  struct tagWIN32_FIND_DATA_EX *v7; // rdi
  LPVOID pv; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  Path = CTCoAllocPolicy::Alloc(this, 1, 0x268uLL, &pv);
  if ( Path >= 0 )
  {
    Path = CFSFolder::_GetPath(this, pszPath);
    if ( Path < 0 || (Path = PathCchAppend(pszPath, 0x104uLL, pszMore), Path < 0) )
    {
      v7 = (struct tagWIN32_FIND_DATA_EX *)pv;
    }
    else
    {
      v7 = (struct tagWIN32_FIND_DATA_EX *)pv;
      Path = GetFindDataFromFileInformationByHandle(pszPath, 0LL, pv);
      if ( Path >= 0 )
      {
        *a3 = v7;
        v7 = 0LL;
      }
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)Path;
}
