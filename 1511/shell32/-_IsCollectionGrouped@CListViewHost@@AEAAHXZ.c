/*
 * XREFs of ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800E9C54
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180044C70 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800E90C0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800E9218 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1800E94B0 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800E9520 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800E9610 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800CC374 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_IsCollectionGrouped(CListViewHost *this)
{
  __int64 v1; // rdi
  unsigned int IsGrouped; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 41);
  IsGrouped = 0;
  *(_QWORD *)SecuritySet = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, BOOL *))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         SecuritySet) >= 0 )
    IsGrouped = IResultShape_IsGrouped(*(struct IResultShape **)SecuritySet);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return IsGrouped;
}
