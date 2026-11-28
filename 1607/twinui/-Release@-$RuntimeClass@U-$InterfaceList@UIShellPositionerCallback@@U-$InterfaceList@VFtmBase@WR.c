/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EA8D0
 * Callers:
 *     ??$PerformCallbackOnView@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@Z @ 0x18005DFD4 (--$PerformCallbackOnView@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@YA.c)
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D610 (-GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$PerformCallbackOnView@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_15a58314189a8a32e7422e6e175f4aab_@@@Z @ 0x18013041C (--$PerformCallbackOnView@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@YA.c)
 *     ??$PerformCallbackOnView@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_df1e69b06d7aecad624f38b6747681e2_@@@Z @ 0x180130578 (--$PerformCallbackOnView@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHelpers@@YA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801DA280 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceLis_ea_1801DA280.c)
 *     ??1?$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180272AE8 (--1-$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$PerformCallbackOnView@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_3693c522b0188ccd749f5b333e85bec3_@@@Z @ 0x1802857BC (--$PerformCallbackOnView@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@YA.c)
 *     ??$PerformCallbackOnView@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Z @ 0x180299D18 (--$PerformCallbackOnView@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@YA.c)
 * Callees:
 *     ??_EPublicShellFeedbackBroker@@UEAAPEAXI@Z @ 0x1800EA980 (--_EPublicShellFeedbackBroker@@UEAAPEAXI@Z.c)
 *     ??_E?$ShellPositionerCallback@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@UEAAPEAXI@Z @ 0x1801302A0 (--_E-$ShellPositionerCallback@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelper.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  PublicShellFeedbackBroker *v3; // r10
  void *(__fastcall *v4)(PublicShellFeedbackBroker *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
  if ( v2 )
    return v2;
  if ( v3 )
  {
    v4 = *(void *(__fastcall **)(PublicShellFeedbackBroker *__hidden, unsigned int))(*(_QWORD *)v3 + 32LL);
    v5 = v2 + 1;
    if ( v4 == PublicShellFeedbackBroker::`vector deleting destructor' )
    {
LABEL_4:
      PublicShellFeedbackBroker::`vector deleting destructor'(v3, v5);
      goto LABEL_9;
    }
    if ( (char *)v4 == (char *)ShellPositionerHelpers::ShellPositionerCallback<_lambda_15a58314189a8a32e7422e6e175f4aab_>::`vector deleting destructor' )
    {
      ShellPositionerHelpers::ShellPositionerCallback<_lambda_15a58314189a8a32e7422e6e175f4aab_>::`vector deleting destructor'(
        v3,
        v5);
    }
    else
    {
      if ( v4 == PublicShellFeedbackBroker::`vector deleting destructor' )
        goto LABEL_4;
      v4(v3, v5);
    }
  }
LABEL_9:
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v2;
}
