/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180042CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180042930 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180042AF0 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x180043CE0 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005DA00 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180089B04 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801E58AC (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1801E6940 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801E6C24 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(CBackstackManager *this, IObjectArray **ppApps, int fTrim)
{
  void **v3; // r14
  unsigned __int64 v5; // rsi
  int v6; // r13d
  int ImmersiveAppArray; // ebx
  unsigned int v8; // edi
  const _GUID *v9; // rdx
  int v10; // ecx
  unsigned __int64 celem; // r12
  char v12; // di
  unsigned __int64 v13; // r15
  HRESULT (__fastcall *QueryInterface)(IObjectCollection *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  Microsoft::WRL::ComPtr<IBackstackApp> *parray; // rcx
  IProcessLifetimeManagerControl *v17; // rcx
  IImmersiveApplicationArray *v19; // rbx
  int v20; // eax
  bool v21; // bl
  const _GUID *v22; // r8
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rcx
  CMemString<CMemString_PolicyCoTaskMem> *v25; // rdx
  __int64 v26; // rax
  IBackstackApp *ptr; // rbx
  CBackstackManager *v28; // rcx
  bool IsAppVisible; // r14
  int IsDesktopApp; // eax
  IImmersiveApplication *v31; // rbx
  unsigned __int64 v32; // rcx
  unsigned __int64 i; // rdi
  _FILETIME ftCur; // [rsp+30h] [rbp-49h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+38h] [rbp-41h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp> > > rgBackstackApps; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spAppList; // [rsp+60h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IProjectionManager> spProjMgr; // [rsp+68h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IProcessLifetimeManagerControl> spPLM; // [rsp+70h] [rbp-9h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spMediaExemptApps; // [rsp+78h] [rbp-1h] BYREF
  CBackstackManager *v41; // [rsp+80h] [rbp+7h]
  Microsoft::WRL::ComPtr<IBackstackApp> spCur; // [rsp+88h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spCurApp; // [rsp+E0h] [rbp+67h] BYREF
  IObjectArray **v44; // [rsp+E8h] [rbp+6Fh]
  int v45; // [rsp+F0h] [rbp+77h]
  Microsoft::WRL::ComPtr<IObjectCollection> spCollection; // [rsp+F8h] [rbp+7Fh] BYREF

  v45 = fTrim;
  v44 = ppApps;
  v3 = (void **)ppApps;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_GetBackstack_Start);
  v5 = 0LL;
  *v3 = 0LL;
  spMediaExemptApps.ptr_ = 0LL;
  spPLM.ptr_ = 0LL;
  spProjMgr.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjMgr);
  IUnknown_QueryService(
    *(IUnknown **)&this[-1]._fBackstackEnabled,
    &IID_IProjectionManager,
    &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
    (void **)&spProjMgr.ptr_);
  memset(&rgBackstackApps, 0, sizeof(rgBackstackApps));
  v6 = 0;
  spAppList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppList);
  v41 = (CBackstackManager *)((char *)this - 64);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray(
                        (CBackstackManager *)((char *)this - 64),
                        &spAppList.ptr_);
  if ( ImmersiveAppArray >= 0 )
  {
    spAppList.ptr_->GetCount(spAppList.ptr_, (unsigned int *)&spCollection);
    v8 = 0;
    if ( !LODWORD(spCollection.ptr_) )
    {
LABEL_5:
      if ( rgBackstackApps._celem > 1 )
      {
        rgBackstackApps._parrayT = 0LL;
        if ( is_mul_ok(rgBackstackApps._celem >> 1, 8uLL)
          && CTCoAllocPolicy::Realloc(
               &rgBackstackApps._parrayT,
               ((rgBackstackApps._celem >> 1) * (unsigned __int128)8uLL) >> 64,
               0LL,
               8 * (rgBackstackApps._celem >> 1),
               (void **)&rgBackstackApps._parrayT) >= 0 )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
            &rgBackstackApps,
            (const CBackstackAppSort *)&spCurApp,
            0LL,
            rgBackstackApps._celem);
          CoTaskMemFree(rgBackstackApps._parrayT);
          rgBackstackApps._parrayT = 0LL;
        }
      }
      spCollection.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spCollection);
      ImmersiveAppArray = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&spCollection.ptr_);
      if ( ImmersiveAppArray >= 0 )
      {
        celem = rgBackstackApps._celem;
        v12 = 0;
        v13 = 0LL;
        if ( rgBackstackApps._celem )
        {
          do
          {
            ptr = rgBackstackApps._parray[v5].ptr_;
            spCur.ptr_ = ptr;
            if ( ptr )
              ptr->AddRef(ptr);
            ptr->GetTimestamp(ptr, &ftCur);
            spCurApp.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurApp);
            if ( ptr->GetImmersiveApp(ptr, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spCurApp.ptr_) >= 0
              && ((IsAppVisible = CBackstackManager::_IsAppVisible(v28, spCurApp.ptr_))
               || ptr->IsExemptApp(ptr)
               || v13 < (unsigned int)-v6 && CompareFileTime(&ftCur, &BackstackHelpers::s_FILETIME_MIN))
              && spCollection.ptr_->AddObject(spCollection.ptr_, spCurApp.ptr_) >= 0 )
            {
              IsDesktopApp = ImmersiveApplicationLayout::IsDesktopApp(spCurApp.ptr_);
              if ( !IsAppVisible && (!v12 || !IsDesktopApp) )
              {
                ++v13;
                if ( IsDesktopApp )
                  v12 = 1;
              }
              if ( ptr->IsExemptApp(ptr) )
                --v6;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
              {
                spszAppId._psz = 0LL;
                v31 = spCurApp.ptr_;
                CoTaskMemFree(0LL);
                if ( v31->GetApplicationId(v31, &spszAppId._psz) >= 0
                  && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                {
                  Template_z(v32, &BackstackManager_GetBackstack_Info, spszAppId._psz);
                }
                CoTaskMemFree(spszAppId._psz);
              }
            }
            else if ( v45 )
            {
              ptr->ClearTimestamp(ptr);
              if ( spCurApp.ptr_ )
                CBackstackManager::_CleanupAppStateOnRemoval(
                  v41,
                  spCurApp.ptr_,
                  SRR_TRIMMED,
                  ftCur.dwLowDateTime + ((unsigned __int64)ftCur.dwHighDateTime << 32) != 0);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurApp);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCur);
            ++v5;
          }
          while ( v5 < celem );
          v3 = (void **)v44;
        }
        QueryInterface = spCollection.ptr_->QueryInterface;
        if ( (char *)QueryInterface == (char *)CEnumerableObjectCollection::QueryInterface )
          Interface = CEnumerableObjectCollection::QueryInterface(
                        (CEnumerableObjectCollection *)spCollection.ptr_,
                        &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                        v3);
        else
          Interface = QueryInterface(spCollection.ptr_, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v3);
        ImmersiveAppArray = Interface;
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spCollection);
      goto LABEL_12;
    }
    while ( 1 )
    {
      v19 = spAppList.ptr_;
      ftCur = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ftCur);
      if ( v19->GetAt(v19, v8, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&ftCur) >= 0 )
        break;
LABEL_37:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ftCur);
      if ( ++v8 >= LODWORD(spCollection.ptr_) )
        goto LABEL_5;
    }
    LODWORD(spCurApp.ptr_) = 0;
    if ( !spMediaExemptApps.ptr_
      || (spMediaExemptApps.ptr_->Contains(spMediaExemptApps.ptr_, (IImmersiveApplication *)ftCur, (int *)&spCurApp),
          (v20 = (int)spCurApp.ptr_) == 0) )
    {
      if ( !spProjMgr.ptr_ )
      {
        spszAppId._psz = 0LL;
LABEL_25:
        v21 = 0;
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppId);
        if ( CBackstackApp::CreateInstance(*(IImmersiveApplication **)&ftCur, v21, v22, (void **)&spszAppId._psz) < 0 )
        {
LABEL_36:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppId);
          goto LABEL_37;
        }
        v24 = rgBackstackApps._celem;
        if ( rgBackstackApps._celem == rgBackstackApps._celemCapacity )
        {
          if ( CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&rgBackstackApps,
                 rgBackstackApps._celem + 1,
                 v23) < 0 )
          {
LABEL_33:
            v26 = **(_QWORD **)&ftCur;
            if ( LODWORD(spCurApp.ptr_) )
            {
              ++v6;
              (*(void (__fastcall **)(_FILETIME, __int64))(v26 + 264))(ftCur, 4LL);
            }
            else
            {
              (*(void (__fastcall **)(_FILETIME, __int64))(v26 + 272))(ftCur, 4LL);
            }
            goto LABEL_36;
          }
          v24 = rgBackstackApps._celem;
        }
        rgBackstackApps._celem = v24 + 1;
        v25 = (CMemString<CMemString_PolicyCoTaskMem> *)&rgBackstackApps._parray[v24];
        if ( v25 )
        {
          v25->_psz = spszAppId._psz;
          if ( spszAppId._psz )
            (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)spszAppId._psz + 8LL))(spszAppId._psz);
        }
        goto LABEL_33;
      }
      spProjMgr.ptr_->IsPresenterView(spProjMgr.ptr_, (IImmersiveApplication *)ftCur, (int *)&spCurApp);
      v20 = (int)spCurApp.ptr_;
    }
    spszAppId._psz = 0LL;
    v21 = 1;
    if ( v20 )
      goto LABEL_26;
    goto LABEL_25;
  }
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_GetBackstack_Stop);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppList);
  parray = rgBackstackApps._parray;
  if ( rgBackstackApps._parray )
  {
    for ( i = 0LL; i < rgBackstackApps._celem; ++i )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parray[i]);
      parray = rgBackstackApps._parray;
    }
    CoTaskMemFree(parray);
    rgBackstackApps._parray = 0LL;
  }
  rgBackstackApps._celem = 0LL;
  rgBackstackApps._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjMgr);
  v17 = spPLM.ptr_;
  if ( spPLM.ptr_ )
  {
    spPLM.ptr_ = 0LL;
    v17->Release(v17);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMediaExemptApps);
  return (unsigned int)ImmersiveAppArray;
}
