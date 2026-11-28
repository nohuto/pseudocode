/*
 * XREFs of ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x18000DA54
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18000D778 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x1801855DC (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802B9940 (-OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x1802BB1CC (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800C8650 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
        CByteHashTable *a1,
        const unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  __int64 v3; // rax
  int *v5; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  return CByteHashTable::_GetValue(a1, a2, 2 * (int)v3 + 2, 0LL, v5, a3, 8);
}
