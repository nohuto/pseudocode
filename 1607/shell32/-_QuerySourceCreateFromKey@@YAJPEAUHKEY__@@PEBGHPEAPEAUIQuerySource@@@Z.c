/*
 * XREFs of ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800A51E0
 * Callers:
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x18003CF00 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180087100 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x1800A1640 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x1800A4AA0 (-_InitSource@CAssocStarElement@@MEAAJXZ.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800A4C74 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4A24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4D14 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocShellElement@@MEAAJXZ @ 0x180156320 (-_InitSource@CAssocShellElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocFolderElement@@MEAAJXZ @ 0x1801769A0 (-_InitSource@CAssocFolderElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocKindElement@@MEAAJXZ @ 0x180192100 (-_InitSource@CAssocKindElement@@MEAAJXZ.c)
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x1802ADC14 (-_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ.c)
 *     ?_InitSource@CAssocLocationElement@@MEAAJXZ @ 0x1802ADE40 (-_InitSource@CAssocLocationElement@@MEAAJXZ.c)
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
