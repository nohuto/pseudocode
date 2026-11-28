/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPendingLaunch@Private@System@Windows@@UIPendingProtocolLaunch@567@U?$CloakedIid@UIPendingLaunchSetWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801A16E4
 * Callers:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x1801A1690 (--1-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherUIOptions@System@Windows@@U-.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801A3330 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILauncherUIOptions@System@Windows@@U.c)
 *     ??_GCCachedLaunchUriRequest@@UEAAPEAXI@Z @ 0x1801A3450 (--_GCCachedLaunchUriRequest@@UEAAPEAXI@Z.c)
 *     ??_GCLauncherUIOptions@@UEAAPEAXI@Z @ 0x1801A35A0 (--_GCLauncherUIOptions@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::Private::IPendingLaunch,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::Private::IPendingLaunch,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::Private::IPendingLaunch,Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::FtmBase> *this)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v2; // rcx

  v2.refCount = (unsigned __int64)this->refCount_;
  if ( v2.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)(2 * v2.refCount));
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::FtmBase>);
}
