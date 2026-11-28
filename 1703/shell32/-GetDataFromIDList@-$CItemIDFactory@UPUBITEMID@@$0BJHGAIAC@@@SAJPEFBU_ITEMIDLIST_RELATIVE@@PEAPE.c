/*
 * XREFs of ?GetDataFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPUBITEMID@@@Z @ 0x1802D7A0C
 * Callers:
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802DA438 (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DA9F4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802DAC5C (-_IsValid@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CItemIDFactory<PUBITEMID,427165698>::GetDataFromIDList(__int64 a1, __int64 a2)
{
  __int64 IsValid; // rax
  __int64 *v3; // r8
  __int64 v4; // rcx

  IsValid = CItemIDFactory<PUBITEMID,427165698>::_IsValid(a1, a2, a2);
  v4 = 0LL;
  if ( IsValid )
    v4 = IsValid + 14;
  *v3 = v4;
  return v4 == 0 ? 0x80070057 : 0;
}
