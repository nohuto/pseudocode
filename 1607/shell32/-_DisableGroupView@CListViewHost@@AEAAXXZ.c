/*
 * XREFs of ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x1800BB0FC
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180021F30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800BAD90 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800BAEE0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z @ 0x1800937B8 (-DestroyCallback@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_DisableGroupView(CListViewHost *this)
{
  if ( (*((_DWORD *)this + 70) & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 768LL))(*((_QWORD *)this + 38), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 872LL))(*((_QWORD *)this + 38));
    CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback((struct _DSA **)this + 22);
    *((_DWORD *)this + 70) &= ~0x800u;
  }
}
