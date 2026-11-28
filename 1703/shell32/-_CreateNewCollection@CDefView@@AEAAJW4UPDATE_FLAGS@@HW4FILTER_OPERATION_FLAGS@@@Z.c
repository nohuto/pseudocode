/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18003FF90
 * Callers:
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18003C728 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18003D5FC (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18003FB80 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180040BDC (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180191BA0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x1801C0AC0 (-FilterContent@CDefView@@UEAAJXZ.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D1278 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18003AD3C (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18003AD64 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18003D738 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18003E57C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x180040200 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180040418 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180040A38 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x180040C44 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800B40C4 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800B41D0 (-Release@CEventResult@@QEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // edi
  int v5; // ebp
  __int64 v10; // rcx
  CEventResult *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct CEventResult *v15; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-50h] BYREF

  v4 = 1;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 904)
    || *(_QWORD *)(a1 + 896)
    || (*(_DWORD *)(a1 + 800) & 0x4000000) != 0
    || *(_DWORD *)(a1 + 1264)
    || *(_DWORD *)(a1 + 1376)
    || (unsigned int)CDefView::_ShouldSuppressCollection((CDefView *)a1)
    || *(_QWORD *)(a1 + 1232) && (CDefView::_GetViewFlags(a1) & 0x1000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 1264) )
    {
      if ( (a2 & 0x10) != 0 || *(_DWORD *)(a1 + 1300) == 2 )
        v4 = 2;
      *(_DWORD *)(a1 + 1300) = v4;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v10, &Shell32_DefView_CreateNewCollection_Start);
    v11 = 0LL;
    v15 = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 800) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(1, &v15);
      v11 = v15;
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1272) = 0;
    *(_DWORD *)(a1 + 1280) = 0;
    *(_DWORD *)(a1 + 1264) = 1;
    *(_DWORD *)(a1 + 1372) = 1;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v15 = 0LL;
    v5 = CDefView::_CreateCollection(a1, a2, a3, a4, &v15, v16);
    if ( v5 >= 0 )
    {
      ++*(_DWORD *)(a1 + 912);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v12, &Shell32_DefView_FirstBatch_Start);
      v5 = CDefView::_SetItemCollection(a1, v15);
    }
    if ( v11 )
      CEventResult::Release(v11);
    *(_DWORD *)(a1 + 800) &= ~0x400u;
    v13 = 1024LL;
    *(_DWORD *)(a1 + 800) |= ((unsigned int)v5 >> 21) & 0x400;
    if ( *(_DWORD *)(a1 + 1264)
      && ((*(_DWORD *)(a1 + 800) & 0x400) != 0 || !(unsigned int)CDefView::_IsItemCountPending((CDefView *)a1)) )
    {
      CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
      PostMessageW(*(HWND *)(a1 + 632), 0x4B1u, 0LL, *(unsigned int *)(a1 + 912));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v13, &Shell32_DefView_CreateNewCollection_Stop);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
  }
  return (unsigned int)v5;
}
