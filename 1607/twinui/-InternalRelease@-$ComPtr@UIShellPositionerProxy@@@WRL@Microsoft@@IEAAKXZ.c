/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x180130378
 * Callers:
 *     ??$PerformCallbackOnView@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@Z @ 0x18005DFD4 (--$PerformCallbackOnView@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@YA.c)
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D610 (-GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$PerformCallbackOnView@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_15a58314189a8a32e7422e6e175f4aab_@@@Z @ 0x18013041C (--$PerformCallbackOnView@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@YA.c)
 *     ??1?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x180272ADC (--1-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$PerformCallbackOnView@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_3693c522b0188ccd749f5b333e85bec3_@@@Z @ 0x1802857BC (--$PerformCallbackOnView@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@YA.c)
 *     ??$PerformCallbackOnView@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Z @ 0x180299D18 (--$PerformCallbackOnView@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@YA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801309E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@De.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
