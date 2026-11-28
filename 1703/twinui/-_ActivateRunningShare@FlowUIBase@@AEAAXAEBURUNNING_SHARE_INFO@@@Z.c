/*
 * XREFs of ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1804092B4
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804080F0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x18040612C (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180409060 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 *     WPP_SF_s @ 0x180409DBC (WPP_SF_s_ea_180409DBC.c)
 */

void __fastcall FlowUIBase::_ActivateRunningShare(FlowUIBase *this, const RUNNING_SHARE_INFO *rsInfo)
{
  const char *v4; // rax
  const _GUID *v5; // r8
  IRunningShareManager *ptr; // rbx
  int v7; // edi
  IRunningShareEntry *v8; // rbx
  CMarshaledInterface::CMarshalStream *v9; // rcx
  Windows::Internal::TaskApartment v10; // ecx
  FlowUIBase::_ActivateRunningShare::__l17::<lambda_a9157f888c62e5d9993322ebdc96129a> v11; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spTargetAppPopup; // [rsp+70h] [rbp+38h] BYREF
  CMarshaledInterface marshalPopupWindow; // [rsp+78h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IRunningShareEntry> spRunningShareEntry; // [rsp+80h] [rbp+48h] BYREF
  IUnknown *arg2; // [rsp+88h] [rbp+50h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = RsiRepA(rsInfo);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, v5, v4);
  }
  spRunningShareEntry.ptr_ = 0LL;
  ptr = this->_spRunningShareMgr.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareEntry);
  v7 = ptr->GetEntry(ptr, &rsInfo->guidId, &spRunningShareEntry.ptr_);
  if ( v7 < 0 )
    goto LABEL_20;
  if ( rsInfo->uxSurface == SUS_DEVICES )
  {
    spTargetAppPopup.ptr_ = 0LL;
    v8 = spRunningShareEntry.ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spTargetAppPopup);
    if ( v8->GetPopupWindow(v8, &spTargetAppPopup.ptr_) >= 0 )
      v7 = CoAllowSetForegroundWindow(spTargetAppPopup.ptr_, 0LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spTargetAppPopup);
  }
  if ( v7 < 0 )
    goto LABEL_20;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&marshalPopupWindow);
  arg2 = this->_spPopupWindow.ptr_;
  LODWORD(spTargetAppPopup.ptr_) = 1;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshalPopupWindow);
  v9 = marshalPopupWindow._spMarshal.ptr_;
  if ( marshalPopupWindow._spMarshal.ptr_ )
  {
    marshalPopupWindow._spMarshal.ptr_ = 0LL;
    v9->Release(v9);
  }
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &marshalPopupWindow._spMarshal.ptr_,
         &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &arg2,
         (MARSHAL_KIND *)&spTargetAppPopup);
  if ( v7 >= 0 )
  {
    CMarshaledInterface::CMarshaledInterface(&v11.marshalPopupWindow, &marshalPopupWindow);
    v10 = (Windows::Internal::TaskApartment)spRunningShareEntry.ptr_;
    v11.spRunningShareEntry = spRunningShareEntry;
    if ( spRunningShareEntry.ptr_ )
      spRunningShareEntry.ptr_->AddRef(spRunningShareEntry.ptr_);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___(v10, &v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v11.spRunningShareEntry);
    CMarshaledInterface::~CMarshaledInterface(&v11.marshalPopupWindow);
  }
  CMarshaledInterface::~CMarshaledInterface(&marshalPopupWindow);
  if ( v7 < 0 )
  {
LABEL_20:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, WPP_f73a32901b9436f1d6e1ca6d0ca05859_Traceguids, v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareEntry);
}
