/*
 * XREFs of DSA_Sort @ 0x1800E0A80
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008D180 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800E8770 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8E90 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x18014716C (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x18025C300 (-_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KE.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@0_J@Z1@Z @ 0x1803B5488 (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CApp.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z @ 0x18040C178 (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRES.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x1804835D4 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x180483B0C (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x180483C0C (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
 *     ?v_DoWork@CMCSearchJob@@UEAAXXZ @ 0x180484270 (-v_DoWork@CMCSearchJob@@UEAAXXZ.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x18048DBE0 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 *     ?_SortByCustomOrder@CEnumTask@@AEAAXXZ @ 0x180491204 (-_SortByCustomOrder@CEnumTask@@AEAAXXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804912B4 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 * Callees:
 *     sub_1800E0B00 @ 0x1800E0B00 (sub_1800E0B00.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

BOOL __stdcall DSA_Sort(HDSA pdsa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  int v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+28h] [rbp-50h] BYREF
  int v9; // [rsp+30h] [rbp-48h]
  PFNDACOMPARE v10; // [rsp+38h] [rbp-40h]
  LPARAM v11; // [rsp+40h] [rbp-38h]

  if ( !pfnCompare )
    return 0;
  memset_0(&v8, 0, 0x28uLL);
  v7 = *(_DWORD *)pdsa;
  v8 = *((_QWORD *)pdsa + 1);
  v9 = *((_DWORD *)pdsa + 5);
  v10 = pfnCompare;
  v11 = lParam;
  return sub_1800E0B00(&v7);
}
