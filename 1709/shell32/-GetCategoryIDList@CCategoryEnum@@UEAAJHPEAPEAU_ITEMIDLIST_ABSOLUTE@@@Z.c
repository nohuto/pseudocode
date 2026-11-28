/*
 * XREFs of ?GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18024A520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::GetCategoryIDList(CCategoryEnum *this, int a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  return CCategoryEnum::_CreateIDList((CCategoryEnum *)((char *)this - 16), a2, 0LL, a3);
}
