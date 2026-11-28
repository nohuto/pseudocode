/*
 * XREFs of ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x18021B5B0
 * Callers:
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x18018DED0 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801C9798 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18021FA64 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x180188110 (--0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
        Windows::ApplicationModel::Actions::CActionArgs **result,
        HSTRING__ **<args_0>,
        IUnknown **<args_1>,
        IUnknown **<args_2>)
{
  unsigned int v4; // edi
  Windows::ApplicationModel::Actions::CActionArgs *v9; // rax
  CSimpleTempAppVisual *v10; // rax
  HSTRING__ *v11; // rax
  Windows::ApplicationModel::Actions::CActionArgs *ptr; // rbx
  IUnknown *v13; // r14
  IUnknown *v14; // rbp
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  HSTRING__ *str; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs> object; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *result = 0LL;
  v9 = (Windows::ApplicationModel::Actions::CActionArgs *)operator new(0x78uLL, &std::nothrow);
  if ( v9 )
  {
    Windows::ApplicationModel::Actions::CActionArgs::CActionArgs(v9);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v10);
    v11 = *<args_0>;
    ptr = object.ptr_;
    v13 = *<args_2>;
    v14 = *<args_1>;
    str = v11;
    v15 = Microsoft::WRL::Wrappers::HString::Set(&object.ptr_->_strActionName, &str);
    if ( v15 < 0
      || (v15 = AgileGitPtr::Initialize(
                  &ptr->_gpActivatedEventArgs,
                  v16,
                  &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                  v14),
          v15 < 0)
      || (v15 = AgileGitPtr::Initialize(&ptr->_gpActivationInfo, v17, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd, v13),
          v15 < 0) )
    {
      v4 = v15;
    }
    else
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *result = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
