/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIEdgeUiDeviceManager@@U?$InterfaceList@UIEdgeUiDeviceManagerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800AD9E8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIEdgeUiDeviceManager@@U?$InterfaceList@UIEdgeUiDeviceManagerInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AD920 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800AD920.c)
 *     ??$MakeAndInitialize@VCEdgeUiDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800ADA5C (--$MakeAndInitialize@VCEdgeUiDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IEdgeUiDeviceManager,Microsoft::WRL::Details::InterfaceList<IEdgeUiDeviceManagerInternal,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IEdgeUiDeviceManager,Microsoft::WRL::Details::InterfaceList<IEdgeUiDeviceManagerInternal,Microsoft::WRL::Details::Nil> > >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // eax
  _QWORD *v5; // r8
  __int64 v6; // r10
  unsigned int v7; // ecx

  if ( riid->Data1 == -189734543
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    if ( riid->Data1 == -1294703542
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_b2d4644a_a026_4dde_81be_fb471fc419e8.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_b2d4644a_a026_4dde_81be_fb471fc419e8.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_b2d4644a_a026_4dde_81be_fb471fc419e8.Data4[4] )
    {
      *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiDeviceManager,Microsoft::WRL::Details::InterfaceList<IEdgeUiDeviceManagerInternal,Microsoft::WRL::Details::Nil> >,1,0>;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(riid, &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249);
      v7 = 0;
      if ( IsEqualGUID )
        *v5 = v6 + 8;
      else
        return (unsigned int)-2147467262;
    }
    return v7;
  }
}
