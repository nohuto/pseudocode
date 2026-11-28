/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInitializeCommand@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803E4658
 * Callers:
 *     ??$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803E4450 (--$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIInitializeCommand@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E4AF0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIInitializeCommand@@U-$InterfaceLi_ea_1803E4AF0.c)
 *     ??$MakeAndInitialize@VCOpenDefaultLocationCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803EF3F4 (--$MakeAndInitialize@VCOpenDefaultLocationCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803EF9D4 (--$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSelection@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002944C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  const GUID *v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_85075acf_231f_40ea_9610_d26b7b58f638) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54)
      || InlineIsEqualGUID(v6, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee) )
    {
      *v7 = v9;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                             v9 + 8,
                             v10);
    }
    return v8;
  }
}
