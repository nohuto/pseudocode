/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewCompatiblityNotification@@U?$InterfaceList@UIOverrideScaling@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A8C6C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewCompatiblityNotification@@U?$InterfaceList@UIOverrideScaling@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A8BB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1800A8BB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatiblityNotification,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatiblityNotification,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil> >,1,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatiblityNotification,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil> >,1,0> **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // eax
  _QWORD *v6; // r8
  __int64 v7; // r10
  unsigned int v8; // ecx

  if ( riid->Data1 == -1848530326
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(riid, &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d);
    v8 = 0;
    if ( IsEqualGUID )
      *v6 = v7 + 8;
    else
      return (unsigned int)-2147467262;
    return v8;
  }
}
