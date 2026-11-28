/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801C8710
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180100E00 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationI.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180100E10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_180100E10.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x180100E20 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_180100E20.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@WHA@EAAKXZ @ 0x180100E30 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_180100E30.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@WHI@EAAKXZ @ 0x180100E40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_180100E40.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@WIA@EAAKXZ @ 0x180100E50 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_180100E50.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@UIBackStackActivationInfo@567@UIMediaPlaybackDataChangedEventHandler@@UINowPlayingSessionManagerEventHandler@@@Details@WRL@Microsoft@@WII@EAAKXZ @ 0x180100E60 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_180100E60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler>::AddRef(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::CActionActivationInfoBase,Windows::ApplicationModel::Actions::IBackStackActivationInfo,IMediaPlaybackDataChangedEventHandler,INowPlayingSessionManagerEventHandler> *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v3 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
