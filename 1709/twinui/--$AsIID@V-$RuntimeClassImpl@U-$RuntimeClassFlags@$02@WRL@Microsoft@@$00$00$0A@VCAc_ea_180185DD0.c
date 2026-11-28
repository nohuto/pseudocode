/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180185DD0
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@5@AEAUTimeSpan@75@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@6@AEAUTimeSpan@86@@Z @ 0x180186B2C (--$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018C3C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_18018C3C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIActivatedEventArgs@Activation@ApplicationModel@Windows@@UIActivatedEventArgsWithUser@567@U?$CloakedIid@UIInitializeActivatedEventArgs@Activation@ApplicationModel@Windows@@@23@U?$CloakedIid@UIForegroundActivationMode@Activation@ApplicationModel@Windows@@@23@U?$CloakedIid@UINavigationActivatedEventArgs@Activation@ApplicationModel@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180046B00 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIActivate.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v6; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::FtmBase> **v7; // r8
  bool *v8; // r9
  int v9; // ebx
  const _GUID *v10; // rcx
  void *v11; // r8
  const _GUID *v12; // rcx
  __int64 v13; // r8

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
                implements,
                riid,
                v7,
                v8) >= 0 )
    {
      v9 = 0;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(riid, &GUID_00000038_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v10, &GUID_3364c405_933c_4e7d_a034_500fb8dcd9f3) )
    {
      *ppvObject = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_9baeaba6_0e0b_49aa_babc_12b1dc774986) )
      {
        v9 = -2147467262;
LABEL_12:
        if ( v9 < 0 )
          return (unsigned int)v9;
LABEL_13:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
        return (unsigned int)v9;
      }
      *ppvObject = (void *)(v13 + 8);
    }
    v9 = 0;
    goto LABEL_12;
  }
  *v7 = implements;
  implements->AddRef(implements);
  return 0LL;
}
