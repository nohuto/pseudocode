/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIPenWorkspaceDiscoverBroker@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIWindowManagementInputUsageEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18036CFC8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPenWorkspaceDiscoverBroker@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIWindowManagementInputUsageEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036D6A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18036D6A0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPenWorkspaceDiscoverBroker,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPenWorkspaceDiscoverBroker,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> > >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const _GUID *v8; // rcx
  _QWORD *v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r10

  if ( InlineIsEqualGUID(riid, &GUID_84524597_b734_4d3f_8b25_f753513d08cf) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v9 = v11;
    }
    else if ( InlineIsEqualGUID(v8, &GUID_55b142fa_6422_4dcb_af06_171e657c7bb2) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v10;
  }
}
