/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIConnectedSearchTemplateDownloader@@U?$InterfaceList@UIConnectedSearchImageDownloader@@U?$InterfaceList@UIConnectedSearchZeroInputCache@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801811AC
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIConnectedSearchContextManager@@U?$InterfaceList@UIConnectedSearchAuthManager@@U?$InterfaceList@UIConnectedSearchSettingsManager@@U?$InterfaceList@UIConnectedSearchTemplateDownloader@@U?$InterfaceList@UIConnectedSearchImageDownloader@@U?$InterfaceList@UIConnectedSearchZeroInputCache@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180181138 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIConnect.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConnectedSearchTemplateDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchImageDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _QWORD *v9; // r8
  __int64 v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_822ef91c_2444_4b0d_a40b_f9d1f7f27f07) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_a972c6f0_f0a1_4761_9d56_e4a0bee1db8f) )
    {
      *v6 = v8;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_9c482281_b353_483b_bf55_42676339bf8d) )
    {
      *v9 = v10 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
