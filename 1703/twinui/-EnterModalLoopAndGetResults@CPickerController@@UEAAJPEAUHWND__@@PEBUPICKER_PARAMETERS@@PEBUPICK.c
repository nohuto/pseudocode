/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18039EF60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036E70 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationTimerEventHandler@@VNil@Details@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x18022CEA0 (Template_qq.c)
 *     ??$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Z @ 0x18039DB28 (--$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft.c)
 *     ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x1803A3B74 (-_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z.c)
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x1803A3C5C (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x1803A42F4 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ?Initialize@CPickerSQM@@QEAAXPEBUPICKER_CALLER_INFORMATION@@PEBUPICKER_PARAMETERS@@@Z @ 0x1803BC8DC (-Initialize@CPickerSQM@@QEAAXPEBUPICKER_CALLER_INFORMATION@@PEBUPICKER_PARAMETERS@@@Z.c)
 *     ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x1803BCC80 (-ReportSQM@CPickerSQM@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::EnterModalLoopAndGetResults(
        CPickerController *this,
        IShellItem *hwndOwner,
        PICKER_PARAMETERS *pParams,
        const PICKER_CALLER_INFORMATION *pCallerInformation,
        PICKER_RESULTS *pResults)
{
  PICKER_RESULTS *v8; // r15
  Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback> *v9; // rax
  IPackageDebugSettings *ptr; // rdx
  IPackageDebugSettings *v11; // rcx
  IObjectArray *v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned int v14; // edx
  void *v15; // rcx
  wchar_t *pszAppId; // r8
  unsigned __int64 v17; // r9
  unsigned int v18; // edx
  void *v19; // rcx
  wchar_t *pszAppUserModelId; // r8
  unsigned __int64 *p_ullNavigateStartTime; // rsi
  unsigned __int64 v22; // rcx
  int Results; // ebx
  CPickerController *v24; // rcx
  unsigned __int64 v26; // [rsp+20h] [rbp-58h]
  Microsoft::WRL::ComPtr<IObjectArray> spResults; // [rsp+80h] [rbp+8h] BYREF
  char v28; // [rsp+88h] [rbp+10h] BYREF

  v8 = pResults;
  pResults->pResults = 0LL;
  *(_QWORD *)&v8->cCallbacks = 0LL;
  v8->ppCallbacks = 0LL;
  this->_spsiComputerFolder.ptr_ = hwndOwner;
  this->m_contractID._psz = (wchar_t *)pParams;
  v9 = Microsoft::WRL::Details::Make<CTouchViewPerfTrackCallback,enum PICKER_TYPE const &,enum PICKER_MODE const &>(
         (Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback> *)&spResults,
         &pParams->type,
         &pParams->mode);
  ptr = 0LL;
  if ( &v28 != (char *)v9 )
  {
    ptr = (IPackageDebugSettings *)v9->ptr_;
    v9->ptr_ = 0LL;
  }
  v11 = this->_spPkgDebugSettings.ptr_;
  this->_spPkgDebugSettings.ptr_ = ptr;
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v11);
  v12 = spResults.ptr_;
  if ( spResults.ptr_ )
  {
    spResults.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationTimerEventHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v12);
  }
  v13 = -1LL;
  if ( pCallerInformation->pszAppId )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszPackageFamilyName._cchStringData);
    this->_spszPackageFamilyName._cchStringDataCapacity = -1LL;
    this->_spszAppId._pszStringData = (wchar_t *)-1LL;
    pszAppId = pCallerInformation->pszAppId;
    v17 = -1LL;
    do
      ++v17;
    while ( pszAppId[v17] );
    _AllocStringWorker<CTCoAllocPolicy>(
      v15,
      v14,
      pszAppId,
      v17,
      v26,
      (wchar_t **)&this->_spszPackageFamilyName._cchStringData);
  }
  if ( pCallerInformation->pszAppUserModelId )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszSQMPackageName._cchStringData);
    this->_spszSQMPackageName._cchStringDataCapacity = -1LL;
    this->_spszAppUserModelId._pszStringData = (wchar_t *)-1LL;
    pszAppUserModelId = pCallerInformation->pszAppUserModelId;
    do
      ++v13;
    while ( pszAppUserModelId[v13] );
    _AllocStringWorker<CTCoAllocPolicy>(
      v19,
      v18,
      pszAppUserModelId,
      v13,
      v26,
      (wchar_t **)&this->_spszSQMPackageName._cchStringData);
  }
  CPickerSQM::Initialize((CPickerSQM *)&this->_cachedFileUpdaterUIUsage, pCallerInformation, pParams);
  p_ullNavigateStartTime = &this[-1]._ullNavigateStartTime;
  Results = CPickerController::_Initialize((CPickerController *)((char *)this - 16), pCallerInformation);
  if ( Results >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_qq(
        v22,
        &Picker_PickerLaunched_Info,
        *(_DWORD *)this->m_contractID._psz,
        *((_DWORD *)this->m_contractID._psz + 1));
    Results = (*(__int64 (__fastcall **)(unsigned __int64 *))(*p_ullNavigateStartTime + 104))(&this[-1]._ullNavigateStartTime);
    if ( Results >= 0 )
    {
      if ( !BYTE5(this->_spocFileUpdateResults.ptr_) )
        Results = (*(__int64 (__fastcall **)(unsigned __int64 *))(*p_ullNavigateStartTime + 112))(&this[-1]._ullNavigateStartTime);
      LOBYTE(this->_spsiCurrentLocation.ptr_) = 0;
      if ( Results >= 0 && (!BYTE5(this->_spocFileUpdateResults.ptr_) || *(_DWORD *)this->m_contractID._psz == 3) )
      {
        spResults.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spResults);
        Results = (*(__int64 (__fastcall **)(unsigned __int64 *, GUID *, Microsoft::WRL::ComPtr<IObjectArray> *))(*p_ullNavigateStartTime + 200))(
                    &this[-1]._ullNavigateStartTime,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    &spResults);
        if ( Results < 0 )
        {
          if ( *(_DWORD *)this->m_contractID._psz == 3 && Results == -2147024875 )
            Results = 1;
        }
        else
        {
          Results = CPickerController::_GetResults(v24, spResults.ptr_, v8);
        }
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spResults);
      }
      (*(void (__fastcall **)(unsigned __int64 *, PICKER_RESULTS *))(*p_ullNavigateStartTime + 240))(
        &this[-1]._ullNavigateStartTime,
        v8);
      CPickerController::_ModalComplete((CPickerController *)((char *)this - 16));
    }
  }
  CPickerSQM::ReportSQM((CPickerSQM *)&this->_cachedFileUpdaterUIUsage);
  this->_spsiComputerFolder.ptr_ = 0LL;
  return (unsigned int)Results;
}
