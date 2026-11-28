/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801C7E68
 * Callers:
 *     ??1CFileActivatedEventArgs@@EEAA@XZ @ 0x1801C7FB8 (--1CFileActivatedEventArgs@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801C842C (--_G-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIFileActivatedEventArgs@Activation@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CActivatedEventArgsWithViewIdBase@@MEAA@XZ @ 0x18007E878 (--1CActivatedEventArgsWithViewIdBase@@MEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase> *this)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v2; // rcx

  v2.refCount = (unsigned __int64)this->refCount_;
  if ( v2.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)(2 * v2.refCount));
  CActivatedEventArgsWithViewIdBase::~CActivatedEventArgsWithViewIdBase(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CActivatedEventArgsWithViewIdBase>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkFTM);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>);
}
