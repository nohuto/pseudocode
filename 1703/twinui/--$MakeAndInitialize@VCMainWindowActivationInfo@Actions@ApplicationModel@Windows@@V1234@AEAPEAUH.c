/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x180238174
 * Callers:
 *     _lambda_09a335436b02efae4408c6e316a9aad1_::operator() @ 0x1801A9ACC (_lambda_09a335436b02efae4408c6e316a9aad1_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18023CAD0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x1801A91D4 (--0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo **ppvObject,
        HWND__ **arg1,
        HSTRING__ **arg2,
        Windows::UI::ViewManagement::ViewSizePreference *arg3)
{
  unsigned int v4; // edi
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v9; // rax
  int v10; // eax
  CSimpleTempAppVisual *v12; // rax
  HWND__ *v13; // rbp
  Windows::UI::ViewManagement::ViewSizePreference v14; // eax
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *ptr; // rbx
  Microsoft::WRL::Wrappers::HString *p_strSourceAppUserModelId; // rcx
  HSTRING__ *str; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo> object; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)operator new(0x88uLL, &std::nothrow);
  if ( v9 )
  {
    Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(v9);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v12);
    v13 = *arg1;
    str = *arg2;
    v14 = *arg3;
    ptr = object.ptr_;
    p_strSourceAppUserModelId = &object.ptr_->_strSourceAppUserModelId;
    object.ptr_->_avspDesiredSourceWindowSize = v14;
    v10 = Microsoft::WRL::Wrappers::HString::Set(p_strSourceAppUserModelId, &str);
    if ( v10 >= 0 )
    {
      ptr->_hwnd = v13;
      ptr->AddRef(ptr);
      *ppvObject = ptr;
      goto LABEL_4;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  v4 = v10;
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return v4;
}
