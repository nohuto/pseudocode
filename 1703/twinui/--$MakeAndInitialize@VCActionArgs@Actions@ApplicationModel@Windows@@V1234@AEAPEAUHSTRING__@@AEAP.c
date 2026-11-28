/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1801E71BC
 * Callers:
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1801AFA94 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801E9CB8 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18023CAD0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x1801A8CD8 (--0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
        Windows::ApplicationModel::Actions::CActionArgs **ppvObject,
        HSTRING__ **arg1,
        IUnknown **arg2,
        IUnknown **arg3)
{
  unsigned int v4; // edi
  Windows::ApplicationModel::Actions::CActionArgs *v9; // rax
  int v10; // eax
  CSimpleTempAppVisual *v12; // rax
  HSTRING__ *v13; // rax
  Windows::ApplicationModel::Actions::CActionArgs *ptr; // rbx
  IUnknown *v15; // r14
  IUnknown *v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // rdx
  HSTRING__ *str; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs> object; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (Windows::ApplicationModel::Actions::CActionArgs *)operator new(0x60uLL, &std::nothrow);
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_3:
    v4 = v10;
    goto LABEL_4;
  }
  Windows::ApplicationModel::Actions::CActionArgs::CActionArgs(v9);
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
    (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
    v12);
  v13 = *arg1;
  ptr = object.ptr_;
  v15 = *arg3;
  v16 = *arg2;
  str = v13;
  v10 = Microsoft::WRL::Wrappers::HString::Set(&object.ptr_->_strActionName, &str);
  if ( v10 < 0 )
    goto LABEL_3;
  v10 = AgileGitPtr::Initialize(&ptr->_gpActivatedEventArgs, v17, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, v16);
  if ( v10 < 0 )
    goto LABEL_3;
  v10 = AgileGitPtr::Initialize(&ptr->_gpActivationInfo, v18, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd, v15);
  if ( v10 < 0 )
    goto LABEL_3;
  if ( ptr )
    ptr->AddRef(ptr);
  *ppvObject = ptr;
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return v4;
}
