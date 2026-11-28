/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIEDPNotificationHost@@U?$InterfaceList@UIEnterpriseIdChangeNotificationProvider@@U?$InterfaceList@UIPopupCommandHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A02A8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIEDPNotificationHost@@U?$InterfaceList@UIEnterpriseIdChangeNotificationProvider@@U?$InterfaceList@UIPopupCommandHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A01E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1800A01E0.c)
 *     ??$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A031C (--$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IEnterpriseIdChangeNotificationProvider,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IEnterpriseIdChangeNotificationProvider,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil> > >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // eax
  _QWORD *v5; // r8
  __int64 v6; // r10
  unsigned int v7; // ecx

  if ( riid->Data1 == -730879896
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    if ( riid->Data1 == -123287668
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4[4] )
    {
      *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEnterpriseIdChangeNotificationProvider,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil> >,1,0>;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(riid, &GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc);
      v7 = 0;
      if ( IsEqualGUID )
        *v5 = v6 + 8;
      else
        return (unsigned int)-2147467262;
    }
    return v7;
  }
}
