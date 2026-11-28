/*
 * XREFs of ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1802DDF20
 * Callers:
 *     ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1802C1650 (-InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z @ 0x1802C4140 (-InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1802C4240 (-InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802DCBE0 (-Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     _lambda_f296c6473381bec55810a8e46308121b_::operator() @ 0x1802DB624 (_lambda_f296c6473381bec55810a8e46308121b_--operator().c)
 */

bool __fastcall LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
        LaunchExecuteCommandBase *this,
        struct IPropertyBag *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct Microsoft::WRL::Wrappers::HString *a5)
{
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  struct IPropertyBag *v7; // [rsp+58h] [rbp+10h] BYREF
  const unsigned __int16 *v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = a4;
  v8 = a3;
  v7 = a2;
  v6[0] = &v7;
  v6[1] = &v8;
  v6[2] = &v9;
  v6[3] = a5;
  return (int)lambda_f296c6473381bec55810a8e46308121b_::operator()((__int64)v6) >= 0;
}
