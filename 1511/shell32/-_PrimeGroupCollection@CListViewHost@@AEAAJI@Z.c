/*
 * XREFs of ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18044611C
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800E9610 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x1800140EC (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z @ 0x1800DDB18 (-DestroyCallback@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x180443AB4 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180446D70 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

__int64 __fastcall CListViewHost::_PrimeGroupCollection(CListViewHost *this, unsigned int a2)
{
  HDSA *v2; // r14
  int GroupEntry; // esi
  unsigned int v6; // ebp
  __int64 v7; // rdi
  struct IItem *v9; // [rsp+30h] [rbp-58h] BYREF
  struct CViewGroup *p[3]; // [rsp+38h] [rbp-50h] BYREF

  v2 = (HDSA *)((char *)this + 176);
  if ( CDSA_Base<GROUP_ITEM_ENTRY>::Create((HDSA *)this + 22, a2) )
  {
    GroupEntry = 0;
    v6 = 0;
    while ( v6 < a2 )
    {
      v7 = *((_QWORD *)this + 41);
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v7 + 56LL))(
             v7,
             *((unsigned int *)this + 80),
             v6,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v9) < 0 )
      {
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
        break;
      }
      GroupEntry = CListViewHost::_CreateGroupEntry((HWND *)this, v9, p);
      if ( GroupEntry >= 0 )
      {
        GroupEntry = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, p);
        if ( GroupEntry < 0 )
          CListViewHost::s_ClearGroupItemEntry(p, 0LL);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
      ++v6;
      if ( GroupEntry < 0 )
        break;
    }
    if ( GroupEntry < 0 )
      CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback(v2);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)GroupEntry;
}
