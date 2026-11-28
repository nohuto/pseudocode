/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800293CC
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800292C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@U-$InterfaceList@UIExec.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSelection@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002944C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  _QWORD *v9; // r8
  __int64 v10; // r11

  if ( InlineIsEqualGUID(a2, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee) )
  {
    *v6 = v7;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
               v7 + 8,
               a2);
  }
  if ( (int)result < 0 )
  {
    if ( !InlineIsEqualGUID(a2, &GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3) )
      return 2147500034LL;
    *v9 = v10 + 112;
    return 0LL;
  }
  return result;
}
