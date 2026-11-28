/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchController@@U?$InterfaceList@UIWindowlessActivationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A8F64
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UISwitchController@@U?$InterfaceList@UIWindowlessActivationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A8EA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800A8EA0.c)
 *     ??$MakeAndInitialize@VCSwitchController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A8FCC (--$MakeAndInitialize@VCSwitchController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil> >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == 355635080
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_15328f88_3846_45be_ac4b_e083dca20ec2.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_15328f88_3846_45be_ac4b_e083dca20ec2.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_15328f88_3846_45be_ac4b_e083dca20ec2.Data4[4] )
  {
    *ppv = this;
  }
  else
  {
    if ( riid->Data1 != -368692478
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_ea063302_6a3f_4a01_b1ec_28e2f1a3225c.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_ea063302_6a3f_4a01_b1ec_28e2f1a3225c.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_ea063302_6a3f_4a01_b1ec_28e2f1a3225c.Data4[4] )
    {
      return 2147500034LL;
    }
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>,1,0>;
  }
  return 0LL;
}
