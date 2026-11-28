/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801AA6F4
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801AA724 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@VCHostedF.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  _QWORD *v4; // r8
  __int64 v5; // r9

  if ( !InlineIsEqualGUID(riid, &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7) )
    return 2147500034LL;
  *v4 = v5;
  return 0LL;
}
