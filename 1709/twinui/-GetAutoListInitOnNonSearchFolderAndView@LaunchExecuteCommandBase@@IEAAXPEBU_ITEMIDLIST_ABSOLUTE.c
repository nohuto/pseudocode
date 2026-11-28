/*
 * XREFs of ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801B402C
 * Callers:
 *     _lambda_3c6f5ef2690709abbf66e2da7111220f_::operator() @ 0x1801B3328 (_lambda_3c6f5ef2690709abbf66e2da7111220f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1801B3D1C (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1801B3F54 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1801B3F78 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x1801B4524 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801B4654 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1801B5400 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801B55C0 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1801B59C0 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180472A5C (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 *     DPA_Destroy @ 0x1804812C0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180481320 (DPA_DestroyCallback.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
void __fastcall LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        LaunchExecuteCommandBase *this,
        const _ITEMIDLIST_ABSOLUTE *pidlFolder,
        IFolderView2 *folderView,
        AUTOLISTINIT *autoListInit)
{
  unsigned int v7; // esi
  int v8; // eax
  IShellItem *ptr; // rbx
  HRESULT v10; // eax
  BOOL v11; // ebx
  SCOPE_ITEM_DEPTH v12; // edx
  int Value; // r15d
  int *v14; // r14
  int *p_fDefaultValue; // rbx
  int BoolValueFromHKCUHKLM; // eax
  HRESULT ScopeForSearch; // eax
  unsigned int v18; // edx
  HRESULT SearchFolderName; // eax
  const _GUID *v20; // rdx
  HRESULT v21; // eax
  int v22; // r8d
  HRESULT v23; // eax
  const _ITEMID_CHILD *ID; // rax
  HRESULT v25; // eax
  BOOL v26; // eax
  const _GUID *v27; // r9
  tagCONDITION_TYPE v28; // ecx
  int v29; // ebx
  HRESULT v30; // eax
  int *v31; // r8
  ICondition *v32; // rdx
  HRESULT appended; // eax
  _DPA *v34; // rbx
  unsigned int v35; // r8d
  HRESULT v36; // eax
  IFilterCondition **filters; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<ICondition> condition; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItemRoot; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder2> shellFolder2; // [rsp+48h] [rbp-38h] BYREF
  LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView::__l9::<lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea> dpaConditions; // [rsp+50h] [rbp-30h] OVERLAPPED BYREF
  wil::details::ScopeExitFn<<lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea> > scopeExit; // [rsp+60h] [rbp-20h]
  __int64 v43; // [rsp+78h] [rbp-8h]
  void *retaddr; // [rsp+A8h] [rbp+28h]
  LaunchExecuteCommandBase *filterCount; // [rsp+B0h] [rbp+30h] OVERLAPPED BYREF

  filterCount = this;
  v43 = -2LL;
  v7 = 0;
  shellItemRoot.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItemRoot);
  v8 = SHCreateItemFromIDList(pidlFolder, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&shellItemRoot.ptr_);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xA0u,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v8);
    __debugbreak();
  }
  shellFolder2.ptr_ = 0LL;
  ptr = shellItemRoot.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellFolder2);
  v10 = ptr->BindToHandler(
          ptr,
          0LL,
          &BHID_SFObject,
          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
          (void **)&shellFolder2.ptr_);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xA3u,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v10);
    __debugbreak();
  }
  autoListInit->dwAutoListFlags = ALF_DEFAULT;
  autoListInit->ftid = FOLDERTYPEID_DataAccessAPIs;
  v11 = 1;
  if ( shellFolder2.ptr_->QueryInterface(
         shellFolder2.ptr_,
         &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
         (void **)&filters) >= 0 )
  {
    if ( ((int (__fastcall *)(IFilterCondition **, LaunchExecuteCommandBase **))(*filters)[5].__vftable)(
           filters,
           &filterCount) >= 0 )
      v11 = ((unsigned __int8)filterCount & 1) == 0;
    ((void (__fastcall *)(IFilterCondition **))(*filters)[2].__vftable)(filters);
    if ( !v11 )
      autoListInit->dwAutoListFlags |= 0x20u;
  }
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
  if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
  {
    v14 = (int *)&`GetSearchOptionValue'::`2'::s_rgCachedValues;
    p_fDefaultValue = &c_rgsoi[0].fDefaultValue;
    do
    {
      if ( p_fDefaultValue[1] )
        BoolValueFromHKCUHKLM = *p_fDefaultValue;
      else
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                                  *((PCWSTR *)p_fDefaultValue - 2),
                                  *((PCWSTR *)p_fDefaultValue - 1),
                                  *p_fDefaultValue);
      *v14 = BoolValueFromHKCUHKLM;
      ++v7;
      p_fDefaultValue += 8;
      ++v14;
    }
    while ( v7 < 6 );
    `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
  }
  ScopeForSearch = GetScopeForSearch(
                     shellItemRoot.ptr_,
                     v12,
                     (SCOPE_ITEM_FLAGS)((dword_180636F54 != 0) + 128),
                     &autoListInit->pscope);
  if ( ScopeForSearch < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xADu,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      ScopeForSearch);
    __debugbreak();
  }
  SearchFolderName = GetSearchFolderName(
                       (HINSTANCE__ *)&LInf,
                       v18,
                       autoListInit->pscope,
                       0LL,
                       &autoListInit->pszDisplayName);
  if ( SearchFolderName < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xAEu,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      SearchFolderName);
    __debugbreak();
  }
  v21 = SHCreateSingleKindList((const wchar_t *)retaddr, v20, (void **)&autoListInit->pvl);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xAFu,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v21);
    __debugbreak();
  }
  if ( folderView )
  {
    v23 = ApplyViewInfoToAUTOLISTINIT(autoListInit, folderView, v22);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xB3u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v23);
      __debugbreak();
    }
    filters = 0LL;
    LODWORD(filterCount) = 0;
    dpaConditions.filters = &filters;
    dpaConditions.filterCount = (unsigned int *)&filterCount;
    scopeExit.m_exitFunctor = dpaConditions;
    scopeExit.m_shouldRun = 1;
    ID = (const _ITEMID_CHILD *)ILFindLastID(pidlFolder);
    v25 = SHGetFiltersFromIDList(ID, &filters, (unsigned int *)&filterCount);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xBFu,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v25);
      __debugbreak();
    }
    if ( (_DWORD)filterCount )
    {
      dpaConditions.filters = 0LL;
      v26 = -CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(
               (CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition> > *)&dpaConditions,
               (int)filterCount);
      v27 = !v26 ? (const _GUID *)0x8007000ELL : 0LL;
      v28 = (int)retaddr;
      if ( !v26 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xC7u,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (HRESULT)v27);
        __debugbreak();
      }
      v29 = 0;
      if ( (_DWORD)filterCount )
      {
        while ( 1 )
        {
          condition.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&condition);
          v30 = filters[v29]->GetCondition(filters[v29], (ICondition **)&condition);
          if ( v30 < 0 )
            break;
          v32 = condition.ptr_;
          condition.ptr_ = 0LL;
          appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                       (CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition> > *)&dpaConditions,
                       v32,
                       v31);
          if ( appended < 0 )
          {
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0xCDu,
              "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
              appended);
            __debugbreak();
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&condition);
          if ( ++v29 >= (unsigned int)filterCount )
            goto LABEL_38;
        }
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xCCu,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v30);
      }
LABEL_38:
      v34 = (_DPA *)dpaConditions.filters;
      if ( dpaConditions.filters )
        v35 = *(_DWORD *)dpaConditions.filters;
      else
        v35 = 0;
      v36 = SHCombineMultipleConditions(
              v28,
              *((ICondition ***)dpaConditions.filters + 1),
              v35,
              v27,
              (void **)&autoListInit->pc);
      if ( v36 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0xD1u,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v36);
      g_pfn_DPA_DestroyCallback(v34, (int (__fastcall *)(void *, void *))DPA_ReleaseCB<IFilterCondition>, 0LL);
      dpaConditions.filters = 0LL;
      DPA_Destroy(0LL);
      dpaConditions.filters = 0LL;
    }
    scopeExit.m_shouldRun = 0;
    FreeFilterArray(filters, (unsigned int)filterCount);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellFolder2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItemRoot);
}
