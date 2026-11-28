/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180057970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x1800155E8 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180023EEC (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002FAB0 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1800577AC (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x1800584B0 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801C548C (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1801C65D8 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801C68C4 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(CBackstackManager *this, IObjectArray **ppApps, int fTrim)
{
  void **v3; // r14
  unsigned __int64 v5; // rsi
  int v6; // r12d
  int ImmersiveAppArray; // edi
  unsigned int v8; // edi
  const _GUID *v9; // rdx
  int v10; // ecx
  unsigned __int64 celem; // r13
  char v12; // di
  unsigned __int64 v13; // r15
  HRESULT (__fastcall *QueryInterface)(IObjectCollection *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  Microsoft::WRL::ComPtr<IBackstackApp> *parray; // rcx
  IImmersiveApplicationArray *v18; // rbx
  int v19; // eax
  bool v20; // bl
  const _GUID *v21; // r8
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  CMemString<CMemString_PolicyCoTaskMem> *v24; // rdx
  __int64 v25; // rax
  IBackstackApp *ptr; // rbx
  CBackstackManager *v27; // rcx
  bool IsAppVisible; // r14
  int IsDesktopApp; // eax
  IImmersiveApplication *v30; // rbx
  _MCGEN_TRACE_CONTEXT *v31; // rcx
  unsigned __int64 i; // rbx
  _FILETIME ftCur; // [rsp+30h] [rbp-49h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+38h] [rbp-41h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp> > > rgBackstackApps; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spAppList; // [rsp+60h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IProjectionManager> spProjMgr; // [rsp+68h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spMediaExemptApps; // [rsp+70h] [rbp-9h] BYREF
  CBackstackManager *v39; // [rsp+78h] [rbp-1h]
  Microsoft::WRL::ComPtr<IBackstackApp> spCur; // [rsp+80h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<IProcessLifetimeManagerControl> spPLM; // [rsp+88h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spCurApp; // [rsp+E0h] [rbp+67h] BYREF
  IObjectArray **v43; // [rsp+E8h] [rbp+6Fh]
  int v44; // [rsp+F0h] [rbp+77h]
  Microsoft::WRL::ComPtr<IObjectCollection> spCollection; // [rsp+F8h] [rbp+7Fh] BYREF

  v44 = fTrim;
  v43 = ppApps;
  v3 = (void **)ppApps;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackstackManager_GetBackstack_Start);
  v5 = 0LL;
  *v3 = 0LL;
  spMediaExemptApps.ptr_ = 0LL;
  spPLM.ptr_ = 0LL;
  spProjMgr.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjMgr);
  IUnknown_QueryService(
    *(IUnknown **)&this[-1]._dwAppEventCookie,
    &IID_IProjectionManager,
    &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
    (void **)&spProjMgr.ptr_);
  memset(&rgBackstackApps, 0, sizeof(rgBackstackApps));
  v6 = 0;
  spAppList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppList);
  v39 = (CBackstackManager *)((char *)this - 88);
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray(
                        (CBackstackManager *)((char *)this - 88),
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
          && (int)CTCoAllocPolicy::Realloc(
                    (IMalloc *)&rgBackstackApps._parrayT,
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
              && ((IsAppVisible = CBackstackManager::_IsAppVisible(v27, spCurApp.ptr_))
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
              if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                spszAppId._psz = 0LL;
                v30 = spCurApp.ptr_;
                CoTaskMemFree(0LL);
                if ( v30->GetApplicationId(v30, &spszAppId._psz) >= 0
                  && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  McTemplateU0z(v31, &BackstackManager_GetBackstack_Info, spszAppId._psz);
                }
                CoTaskMemFree(spszAppId._psz);
              }
            }
            else if ( v44 )
            {
              ptr->ClearTimestamp(ptr);
              if ( spCurApp.ptr_ )
                CBackstackManager::_CleanupAppStateOnRemoval(
                  v39,
                  spCurApp.ptr_,
                  SRR_TRIMMED,
                  ftCur.dwLowDateTime + ((unsigned __int64)ftCur.dwHighDateTime << 32) != 0);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCurApp);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCur);
            ++v5;
          }
          while ( v5 < celem );
          v3 = (void **)v43;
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
      v18 = spAppList.ptr_;
      ftCur = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ftCur);
      if ( v18->GetAt(v18, v8, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&ftCur) >= 0 )
        break;
LABEL_32:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ftCur);
      if ( ++v8 >= LODWORD(spCollection.ptr_) )
        goto LABEL_5;
    }
    v19 = 0;
    LODWORD(spCurApp.ptr_) = 0;
    if ( !spMediaExemptApps.ptr_
      || (spMediaExemptApps.ptr_->Contains(spMediaExemptApps.ptr_, (IImmersiveApplication *)ftCur, (int *)&spCurApp),
          (v19 = (int)spCurApp.ptr_) == 0) )
    {
      if ( spProjMgr.ptr_ )
      {
        spProjMgr.ptr_->IsPresenterView(spProjMgr.ptr_, (IImmersiveApplication *)ftCur, (int *)&spCurApp);
        v19 = (int)spCurApp.ptr_;
      }
    }
    spszAppId._psz = 0LL;
    v20 = v19 != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppId);
    if ( CBackstackApp::CreateInstance(*(IImmersiveApplication **)&ftCur, v20, v21, (void **)&spszAppId._psz) < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppId);
      goto LABEL_32;
    }
    v23 = rgBackstackApps._celem;
    if ( rgBackstackApps._celem == rgBackstackApps._celemCapacity )
    {
      if ( CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&rgBackstackApps,
             rgBackstackApps._celem + 1,
             v22) < 0 )
      {
LABEL_28:
        v25 = **(_QWORD **)&ftCur;
        if ( LODWORD(spCurApp.ptr_) )
        {
          ++v6;
          (*(void (__fastcall **)(_FILETIME, __int64))(v25 + 264))(ftCur, 4LL);
        }
        else
        {
          (*(void (__fastcall **)(_FILETIME, __int64))(v25 + 272))(ftCur, 4LL);
        }
        goto LABEL_31;
      }
      v23 = rgBackstackApps._celem;
    }
    rgBackstackApps._celem = v23 + 1;
    v24 = (CMemString<CMemString_PolicyCoTaskMem> *)&rgBackstackApps._parray[v23];
    if ( v24 )
    {
      v24->_psz = spszAppId._psz;
      if ( spszAppId._psz )
        (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)spszAppId._psz + 8LL))(spszAppId._psz);
    }
    goto LABEL_28;
  }
LABEL_12:
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackstackManager_GetBackstack_Stop);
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPLM);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMediaExemptApps);
  return (unsigned int)ImmersiveAppArray;
}
