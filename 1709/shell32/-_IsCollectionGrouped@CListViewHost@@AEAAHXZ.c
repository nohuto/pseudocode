/*
 * XREFs of ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18005A2F0
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180013160 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800132D0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180059BA4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180059CE0 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180059DD0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18005A1B0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x18007FBAC (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_IsCollectionGrouped(CListViewHost *this)
{
  __int64 v1; // rcx
  unsigned int IsGrouped; // ebx
  struct IResultShape *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 111);
  IsGrouped = 0;
  v4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v4) >= 0 )
    IsGrouped = IResultShape_IsGrouped(v4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v4);
  return IsGrouped;
}
