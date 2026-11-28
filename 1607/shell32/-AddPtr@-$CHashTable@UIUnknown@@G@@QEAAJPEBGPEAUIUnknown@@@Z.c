/*
 * XREFs of ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18000D9E4
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18000D778 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x1801855DC (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x1802BB324 (-_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180354B74 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C8478 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CHashTable<IUnknown,unsigned short>::AddPtr(
        CByteHashTable *a1,
        const unsigned __int8 *a2,
        __int64 a3)
{
  __int64 v3; // rax
  unsigned __int8 *v5; // [rsp+30h] [rbp-28h]
  unsigned __int8 Src[8]; // [rsp+40h] [rbp-18h] BYREF

  v3 = -1LL;
  *(_QWORD *)Src = a3;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  return CByteHashTable::_AddUpdateItem(a1, 1, a2, 2 * (int)v3 + 2, Src, 8u, v5, 0);
}
