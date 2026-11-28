/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801C8460
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801C7EB4 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBa.c)
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>::`vector deleting destructor'(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
