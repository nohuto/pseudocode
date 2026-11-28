/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800E1370
 * Callers:
 *     ??_GCIconLoaderInternal@@UEAAPEAXI@Z @ 0x1800D0260 (--_GCIconLoaderInternal@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoaderInternal@@@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180244650 (--_E-$RuntimeClass@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoaderInternal@@@.c)
 *     ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x180244680 (--_ECDevicePickerExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x18024B440 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x180259458 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@WRL@Microsoft@@UEAA@XZ @ 0x180371198 (--1-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UISharePickerExperienceManager@Experie.c)
 *     ??_GCUpdateFilesResult@@UEAAPEAXI@Z @ 0x180371A90 (--_GCUpdateFilesResult@@UEAAPEAXI@Z.c)
 *     ??_GCSplashScreenEvents@@EEAAPEAXI@Z @ 0x1804094A0 (--_GCSplashScreenEvents@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv> > *this)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v1; // rcx

  v1.refCount = (unsigned __int64)this->refCount_;
  if ( v1.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)(2 * v1.refCount));
}
