/*
 * XREFs of _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_ @ 0x180026FFC
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x180028870 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x1800C5E68 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180297798 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$Interfa.c)
 */

_QWORD *__fastcall lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        struct AgileGitPtr *a6,
        struct AgileGitPtr *a7,
        struct AgileGitPtr *a8,
        _QWORD *a9)
{
  __int64 v10; // rcx
  __int64 *v11; // r10
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *result; // rax

  *a1 = a2;
  v10 = *a3;
  v11 = a4;
  a1[1] = *a3;
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
  a1[2] = 0LL;
  a1[3] = 0LL;
  v12 = v11[1];
  v13 = *v11;
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1 + 2, v13, v12);
  a1[4] = 0LL;
  a1[5] = 0LL;
  v14 = a5[1];
  v15 = *a5;
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1 + 4, v15, v14);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 6), a6);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 7), a7);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 8), a8);
  result = a1;
  a1[9] = *a9;
  return result;
}
