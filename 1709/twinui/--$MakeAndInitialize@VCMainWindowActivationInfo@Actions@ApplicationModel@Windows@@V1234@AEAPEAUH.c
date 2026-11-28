/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x18021BA70
 * Callers:
 *     _lambda_89e344e629c2e847f9f4afd989ccabd0_::operator() @ 0x180189098 (_lambda_89e344e629c2e847f9f4afd989ccabd0_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18021FA64 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18018860C (--0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo **result,
        HWND__ **<args_0>,
        HSTRING__ **<args_1>,
        Windows::UI::ViewManagement::ViewSizePreference *<args_2>)
{
  unsigned int v6; // edi
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v9; // rax
  CSimpleTempAppVisual *v10; // rax
  HWND__ *v11; // rbp
  Windows::UI::ViewManagement::ViewSizePreference v12; // eax
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *ptr; // rbx
  Microsoft::WRL::Wrappers::HString *p_strSourceAppUserModelId; // rcx
  int v15; // eax
  HSTRING__ *str; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo> object; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  *result = 0LL;
  v9 = (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)operator new(0xB0uLL, &std::nothrow);
  if ( v9 )
  {
    Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(v9);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v10);
    v11 = *<args_0>;
    str = *<args_1>;
    v12 = *<args_2>;
    ptr = object.ptr_;
    p_strSourceAppUserModelId = &object.ptr_->_strSourceAppUserModelId;
    object.ptr_->_avspDesiredSourceWindowSize = v12;
    v15 = Microsoft::WRL::Wrappers::HString::Set(p_strSourceAppUserModelId, &str);
    if ( v15 < 0 )
    {
      v6 = v15;
    }
    else
    {
      ptr->_hwnd = v11;
      ptr->AddRef(ptr);
      *result = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
