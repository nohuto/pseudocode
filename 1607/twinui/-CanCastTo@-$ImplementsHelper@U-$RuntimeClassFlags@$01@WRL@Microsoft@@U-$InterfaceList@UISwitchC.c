/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchController@@U?$InterfaceList@UIWindowlessActivationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180114DA8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UISwitchController@@U?$InterfaceList@UIWindowlessActivationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114F40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180114F40.c)
 *     ??$MakeAndInitialize@VCSwitchController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019AB84 (--$MakeAndInitialize@VCSwitchController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == 355635080
    && a2[1] == *(_DWORD *)&GUID_15328f88_3846_45be_ac4b_e083dca20ec2.Data2
    && a2[2] == *(_DWORD *)GUID_15328f88_3846_45be_ac4b_e083dca20ec2.Data4
    && a2[3] == *(_DWORD *)&GUID_15328f88_3846_45be_ac4b_e083dca20ec2.Data4[4] )
  {
    *a3 = a1;
  }
  else
  {
    if ( *a2 != -368692478
      || a2[1] != *(_DWORD *)&GUID_ea063302_6a3f_4a01_b1ec_28e2f1a3225c.Data2
      || a2[2] != *(_DWORD *)GUID_ea063302_6a3f_4a01_b1ec_28e2f1a3225c.Data4
      || a2[3] != *(_DWORD *)&GUID_ea063302_6a3f_4a01_b1ec_28e2f1a3225c.Data4[4] )
    {
      return 2147500034LL;
    }
    *a3 = a1 + 8;
  }
  return 0LL;
}
