/*
 * XREFs of ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800BB748
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180021F30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800BAC4C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800BAD90 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800BAEE0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1800BB090 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800BB154 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800C3154 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_IsCollectionGrouped(CListViewHost *this)
{
  __int64 v1; // rcx
  unsigned int IsGrouped; // ebx
  struct IResultShape *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 41);
  IsGrouped = 0;
  v4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v4) >= 0 )
    IsGrouped = IResultShape_IsGrouped(v4);
  if ( v4 )
    (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v4 + 16LL))(v4);
  return IsGrouped;
}
