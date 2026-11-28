/*
 * XREFs of ??1SharingUI@@EEAA@XZ @ 0x1803D8B54
 * Callers:
 *     ??_GSharingUI@@EEAAPEAXI@Z @ 0x1803D8E10 (--_GSharingUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18016AF98 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??1?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803D8A04 (--1-$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ?Destroy@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803D8F50 (-Destroy@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803DCDC0 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1803DD4A4 (-reset@-$shared_object@V-$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall SharingUI::~SharingUI(SharingUI *this)
{
  __int64 v2; // rcx
  IShareCharmSqmWriter *ptr; // rcx

  this->__vftable = (SharingUI_vtbl *)SharingUI::`vftable';
  SharingUI::_StopTimers(this);
  if ( (unsigned int)WinSqmIsOptedIn(v2) )
  {
    ptr = this->_spSqmWriter.ptr_;
    if ( ptr )
      ptr->WritePrimaryStream(ptr, this->_spSharingPlatform.ptr_);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &PerfTrack_Share_TimeToApp_Cancel,
      (unsigned int)this->_hwndSource);
  this->_modernShareFlow.__vftable = (ModernShareTelemetry::ModernShareFlow_vtbl *)ModernShareTelemetry::ModernShareFlow::`vftable';
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&this->_modernShareFlow);
  wil::details::shared_object<wil::ActivityBase<ModernShareLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->_modernShareFlow.m_sharedActivityData);
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>(&this->_modernShareFlow.m_activityData);
  if ( this->_modernShareFlow.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->_modernShareFlow.m_callbackHolder);
  DirectUI::SimpleTimer::Stop(&this->_timerShowProgressMaximum);
  operator delete(this->_timerShowProgressMaximum._pInvoker);
  DirectUI::SimpleTimer::Stop(&this->_timerShowProgressMinimum);
  operator delete(this->_timerShowProgressMinimum._pInvoker);
  DirectUI::SimpleTimer::Stop(&this->_timerShowProgress);
  operator delete(this->_timerShowProgress._pInvoker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSelectorFlyout);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSqmWriter);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTileFactory);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgpszFileExtensions);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgpszDataFormats);
  FlowUIBase::~FlowUIBase(this);
}
