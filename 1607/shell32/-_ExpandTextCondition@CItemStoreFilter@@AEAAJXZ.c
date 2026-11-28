/*
 * XREFs of ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ @ 0x1804438BC
 * Callers:
 *     ?SetTextFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z @ 0x180443600 (-SetTextFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?SetTextPropKeys@CItemStoreFilter@@UEAAJPEBU_tagpropertykey@@I@Z @ 0x180443660 (-SetTextPropKeys@CItemStoreFilter@@UEAAJPEBU_tagpropertykey@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ExpandWordWheelFilter @ 0x180501EEC (ExpandWordWheelFilter.c)
 */

__int64 __fastcall CItemStoreFilter::_ExpandTextCondition(CItemStoreFilter *this)
{
  int v2; // edx
  __int64 result; // rax

  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  v2 = *((_DWORD *)this + 18);
  result = 0LL;
  if ( v2 )
  {
    if ( *((_QWORD *)this + 6) )
      return ExpandWordWheelFilter(*((struct _tagpropertykey **)this + 8), v2);
  }
  return result;
}
