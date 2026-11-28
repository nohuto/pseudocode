/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801C6F70
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9320 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1801C9320.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIActionActivationInfo@Actions@ApplicationModel@Windows@@UIOleWindow@@VCWRLObjectWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801860B0 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIActionAc.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v5; // rcx
  void **v6; // r8
  bool *v7; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> **v8; // r8
  int v9; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> *v10; // rdi
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> *v13; // r9
  const _GUID *v14; // rcx
  __int64 v15; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IActionActivationInfo,IOleWindow,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
                implements,
                riid,
                v6,
                v7) >= 0 )
    {
      v9 = 0;
      goto LABEL_15;
    }
    v10 = &implements->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>;
    if ( InlineIsEqualGUID(riid, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v8 = v10;
    }
    else if ( InlineIsEqualGUID(v11, &GUID_af5ae8ee_e466_4676_8872_4b05ab0fbd58)
           || InlineIsEqualGUID(v12, &GUID_d22f448d_39dc_415f_8325_91eddf0d5264) )
    {
      *v8 = v13;
    }
    else
    {
      if ( !InlineIsEqualGUID(v14, &GUID_d25f31a2_8cae_4058_967e_8a4497e1cdbc) )
      {
        v9 = -2147467262;
LABEL_14:
        if ( v9 < 0 )
          return (unsigned int)v9;
LABEL_15:
        (*v8)->AddRef(*v8);
        return (unsigned int)v9;
      }
      *v8 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> *)(v15 + 8);
    }
    v9 = 0;
    goto LABEL_14;
  }
  *v6 = implements;
  implements->AddRef(implements);
  return 0LL;
}
