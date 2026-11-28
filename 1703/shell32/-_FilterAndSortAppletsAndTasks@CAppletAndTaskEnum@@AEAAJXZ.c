/*
 * XREFs of ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803159D0
 * Callers:
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18031507C (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18002CF78 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180033DD4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_Sort @ 0x180095590 (DSA_Sort.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800E72E4 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z @ 0x1803145B0 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z.c)
 *     ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x180314A78 (-GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z.c)
 *     ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z @ 0x180315680 (-_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAn.c)
 *     ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x180315700 (-_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAndT.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1803BE6E0 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180400E84 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(CAppletAndTaskEnum *this)
{
  __int64 v1; // rax
  char v2; // r13
  unsigned int v4; // edi
  _DWORD *v5; // rax
  int v6; // r15d
  int i; // r14d
  struct CControlPanelItem *Applet; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  char *v11; // rbx
  __int64 v12; // rcx
  int AppletEnum; // eax
  struct ICondition *v14; // r8
  const unsigned __int16 *v15; // rdx
  int v16; // r12d
  struct _DSA **v17; // r12
  HDSA *p_pdsa; // rcx
  char v19; // bl
  HDSA v20; // rax
  __int64 v22; // [rsp+28h] [rbp-E0h]
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  HDSA pdsa; // [rsp+50h] [rbp-B8h] BYREF
  HDSA v25; // [rsp+58h] [rbp-B0h] BYREF
  HDSA v26; // [rsp+60h] [rbp-A8h] BYREF
  HDSA v27; // [rsp+68h] [rbp-A0h] BYREF
  HDSA v28; // [rsp+70h] [rbp-98h] BYREF
  HDSA v29; // [rsp+78h] [rbp-90h] BYREF
  HDSA hdsa; // [rsp+80h] [rbp-88h] BYREF
  CControlPanelTaskEnum *v31; // [rsp+88h] [rbp-80h] BYREF
  char v32[520]; // [rsp+98h] [rbp-70h] BYREF
  int v33; // [rsp+2A0h] [rbp+198h]
  CControlPanelTaskEnum *v34; // [rsp+2A8h] [rbp+1A0h]
  bool v35; // [rsp+2B8h] [rbp+1B0h] BYREF

  v1 = *((_QWORD *)this + 4);
  v2 = 0;
  v4 = 0;
  if ( !v1 )
    return v4;
  v5 = *(_DWORD **)(v1 + 16);
  v6 = v5 ? *v5 : 0;
  if ( v6 <= 0 )
    return v4;
  pdsa = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  hdsa = 0LL;
  if ( !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&pdsa, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v25, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v26, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v27, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v28, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v29, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&hdsa, 16) )
  {
    return (unsigned int)-2147024882;
  }
  for ( i = 0; i < v6; ++i )
  {
    Applet = CAppletAndTaskEnum::GetApplet(this, i);
    v9 = *((_QWORD *)this + 7);
    v10 = *((_QWORD *)this + 8);
    v11 = (char *)Applet;
    LODWORD(v23) = 0;
    v22 = v9;
    v12 = *((_QWORD *)this + 5);
    v31 = 0LL;
    AppletEnum = CControlPanelTasks::_GetAppletEnum(v12, (char *)Applet + 520, 0xFFFFFFFFLL, v10, v22, &v23, &v31);
    v14 = (struct ICondition *)*((_QWORD *)this + 8);
    v15 = (const unsigned __int16 *)*((_QWORD *)this + 7);
    v16 = AppletEnum;
    v35 = 0;
    if ( CControlPanelAppletList::AppletMatchesQuery((struct CControlPanelItem *)v11, v15, v14, &v35) )
    {
      if ( !v35 )
        v2 = 1;
    }
    else if ( v16 )
    {
      goto LABEL_35;
    }
    memset_0(v32, 0, 0x218uLL);
    if ( (int)StringCchCopyW(v32, 260LL, v11 + 520) < 0 )
    {
LABEL_35:
      v2 = 0;
      continue;
    }
    v17 = (struct _DSA **)v31;
    v34 = v31;
    v33 = i;
    if ( v35 )
    {
      p_pdsa = &pdsa;
LABEL_23:
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(p_pdsa, v32);
      goto LABEL_24;
    }
    if ( v2 )
    {
      p_pdsa = &v28;
      goto LABEL_23;
    }
LABEL_24:
    v19 = v23;
    if ( (v23 & 8) != 0 )
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v25, v32);
    if ( (v19 & 4) != 0 )
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v26, v32);
    if ( (v19 & 2) != 0 )
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v27, v32);
    if ( (v19 & 1) != 0 )
      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v29, v32);
    v2 = 0;
    if ( v17 && (int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v32) < 0 )
      CControlPanelTaskEnum::`scalar deleting destructor'(v17);
  }
  if ( pdsa )
    g_pfn_DSA_Sort(pdsa, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v25 )
    g_pfn_DSA_Sort(v25, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v26 )
    g_pfn_DSA_Sort(v26, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v27 )
    g_pfn_DSA_Sort(v27, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v28 )
    g_pfn_DSA_Sort(v28, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v29 )
    g_pfn_DSA_Sort(v29, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( *((_QWORD *)this + 10) )
  {
LABEL_52:
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &pdsa);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v25, 8);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v26, 4);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v27, 2);
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &v28);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v29, 1);
  }
  else
  {
    v20 = g_pfn_DSA_Create(8, 4);
    *((_QWORD *)this + 10) = v20;
    if ( v20 )
    {
      v4 = 0;
      goto LABEL_52;
    }
    v4 = -2147024882;
  }
  CDSA_Base<_tagpropertykey>::Destroy(&pdsa);
  CDSA_Base<_tagpropertykey>::Destroy(&v25);
  CDSA_Base<_tagpropertykey>::Destroy(&v26);
  CDSA_Base<_tagpropertykey>::Destroy(&v27);
  CDSA_Base<_tagpropertykey>::Destroy(&v28);
  CDSA_Base<_tagpropertykey>::Destroy(&v29);
  if ( hdsa )
    g_pfn_DSA_DestroyCallback(hdsa, CAppletAndTaskEnum::s_DestroySearchResultAppletCB, 0LL);
  return v4;
}
