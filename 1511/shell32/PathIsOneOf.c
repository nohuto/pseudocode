/*
 * XREFs of PathIsOneOf @ 0x180246040
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?MigrateFavoriteLinks@@YAXXZ @ 0x18026BD04 (-MigrateFavoriteLinks@@YAXXZ.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x180285F54 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsOneOf(LPCWSTR lpString2, _QWORD *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  if ( !a3 )
    return 0LL;
  while ( (int)SHGetFolderPathEx(*a2, 0x4000LL, 0LL, String1, 260) < 0 || lstrcmpiW(String1, lpString2) )
  {
    ++v3;
    ++a2;
    if ( v3 >= a3 )
      return 0LL;
  }
  return 1LL;
}
