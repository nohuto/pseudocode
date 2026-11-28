/*
 * XREFs of ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x1804450F4
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800E90C0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18044365C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x1800140EC (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddGroupToListView@CListViewHost@@AEAAJH@Z @ 0x1804434AC (-_AddGroupToListView@CListViewHost@@AEAAJH@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x180443AB4 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180446D70 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

__int64 __fastcall CListViewHost::_InsertGroup(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  HDSA *v3; // rsi
  int GroupEntry; // ebx
  __int64 v8; // rdi
  struct IItem *v10; // [rsp+30h] [rbp-58h] BYREF
  struct CViewGroup *p[3]; // [rsp+38h] [rbp-50h] BYREF

  v3 = (HDSA *)((char *)this + 176);
  GroupEntry = -2147024882;
  if ( *((_QWORD *)this + 22) || CDSA_Base<GROUP_ITEM_ENTRY>::Create((HDSA *)this + 22, 64) )
  {
    v8 = *((_QWORD *)this + 41);
    v10 = 0LL;
    GroupEntry = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v8 + 56LL))(
                   v8,
                   a2,
                   a3,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v10);
    if ( GroupEntry < 0 )
      goto LABEL_9;
    GroupEntry = CListViewHost::_CreateGroupEntry((HWND *)this, v10, p);
    if ( GroupEntry < 0 )
      goto LABEL_9;
    GroupEntry = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v3, p);
    if ( GroupEntry >= 0 )
    {
      GroupEntry = CListViewHost::_AddGroupToListView((HDSA *)this, a3);
      if ( GroupEntry >= 0 )
      {
LABEL_9:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
        return (unsigned int)GroupEntry;
      }
      g_pfn_DSA_DeleteItem(*v3, a3);
    }
    CListViewHost::s_ClearGroupItemEntry(p, 0LL);
    goto LABEL_9;
  }
  return (unsigned int)GroupEntry;
}
