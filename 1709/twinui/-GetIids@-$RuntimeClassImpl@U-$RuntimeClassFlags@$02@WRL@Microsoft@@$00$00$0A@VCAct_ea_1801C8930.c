/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801C8930
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100F60 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>::GetIids(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>>(
           this,
           iidCount,
           iids);
}
