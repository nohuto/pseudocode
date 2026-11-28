/*
 * XREFs of ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800DED34
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x180033810 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18007FF4C (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800800F4 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800802D0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1800DE9A0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1800DE9E0 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x1800DEB90 (-_InitSource@CAssocStarElement@@MEAAJXZ.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800DECC0 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x18024EED4 (-_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ.c)
 *     ?_InitSource@CAssocFolderElement@@MEAAJXZ @ 0x18024F110 (-_InitSource@CAssocFolderElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocKindElement@@MEAAJXZ @ 0x18024F130 (-_InitSource@CAssocKindElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocLocationElement@@MEAAJXZ @ 0x18024F240 (-_InitSource@CAssocLocationElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocShellElement@@MEAAJXZ @ 0x18024F300 (-_InitSource@CAssocShellElement@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _QuerySourceCreateFromKey(HKEY a1, const unsigned __int16 *a2, __int64 a3, struct IQuerySource **a4)
{
  __int64 result; // rax

  result = QuerySourceCreateFromKey(a1, a2, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, a4);
  if ( (int)result < 0 )
    return QuerySourceCreateFromKeyEx(a1, a2, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, a4);
  return result;
}
