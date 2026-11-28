/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180081EB0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180083274 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180087170 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180088268 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180214C30 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x1802AA270 (-FilterContent@CDefView@@UEAAJXZ.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802B855C (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x18006C784 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18006C858 (-Release@CEventResult@@QEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x180082378 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800827CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180082E54 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800830D0 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800855F8 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180085624 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180088208 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180088FA0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // edi
  int v5; // ebp
  CEventResult *v11; // rsi
  struct CEventResult *v12; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-50h] BYREF

  v4 = 1;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 904)
    || *(_QWORD *)(a1 + 896)
    || (*(_DWORD *)(a1 + 800) & 0x4000000) != 0
    || *(_DWORD *)(a1 + 1264)
    || *(_DWORD *)(a1 + 1376)
    || CDefView::_ShouldSuppressCollection((CDefView *)a1)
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
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_CreateNewCollection_Start);
    v11 = 0LL;
    v12 = 0LL;
    if ( !_bittest((const signed __int32 *)(a1 + 800), 0x1Cu)
      && (a2 & 0x40) != 0
      && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(1, &v12);
      v11 = v12;
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1272) = 0;
    *(_DWORD *)(a1 + 1280) = 0;
    *(_DWORD *)(a1 + 1264) = 1;
    *(_DWORD *)(a1 + 1372) = 1;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v12 = 0LL;
    v5 = CDefView::_CreateCollection(a1, a2, a3, a4, &v12, v13);
    if ( v5 >= 0 )
    {
      ++*(_DWORD *)(a1 + 912);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_FirstBatch_Start);
      v5 = CDefView::_SetItemCollection(a1, v12);
    }
    if ( v11 )
      CEventResult::Release(v11);
    *(_DWORD *)(a1 + 800) &= ~0x400u;
    *(_DWORD *)(a1 + 800) |= (v5 < 0) << 10;
    if ( *(_DWORD *)(a1 + 1264)
      && ((*(_DWORD *)(a1 + 800) & 0x400) != 0 || !(unsigned int)CDefView::_IsItemCountPending((CDefView *)a1)) )
    {
      CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
      PostMessageW(*(HWND *)(a1 + 632), 0x4B1u, 0LL, *(unsigned int *)(a1 + 912));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_CreateNewCollection_Stop);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  return (unsigned int)v5;
}
