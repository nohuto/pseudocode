/*
 * XREFs of ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1801D7960
 * Callers:
 *     ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1801B9210 (-InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z @ 0x1801BBF10 (-InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1801BC040 (-InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1801D6440 (-Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     _lambda_40b60a8fb95336d1362271eacefffb61_::operator() @ 0x1801D461C (_lambda_40b60a8fb95336d1362271eacefffb61_--operator().c)
 */

bool __fastcall LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
        LaunchExecuteCommandBase *this,
        IPropertyBag *propertyBag,
        const wchar_t *propertyName,
        unsigned __int64 stringLimit,
        Microsoft::WRL::Wrappers::HString *propertyValue)
{
  LaunchExecuteCommandBase::TryReadStringWithSizeLimit::__l2::<lambda_40b60a8fb95336d1362271eacefffb61> lambda; // [rsp+20h] [rbp-28h] BYREF
  IPropertyBag *v7; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t *v8; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = stringLimit;
  v8 = propertyName;
  v7 = propertyBag;
  lambda.propertyBag = &v7;
  lambda.propertyName = &v8;
  lambda.stringLimit = &v9;
  lambda.propertyValue = propertyValue;
  return (int)lambda_40b60a8fb95336d1362271eacefffb61_::operator()((__int64)&lambda) >= 0;
}
