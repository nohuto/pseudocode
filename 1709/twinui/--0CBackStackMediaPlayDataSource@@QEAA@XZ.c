/*
 * XREFs of ??0CBackStackMediaPlayDataSource@@QEAA@XZ @ 0x1801C7AE4
 * Callers:
 *     ??$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAUIMediaPlaybackDataSource@@AEAPEBG$$QEAPEBG$$QEAPEAUIStream@@@Z @ 0x1801C7344 (--$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUI.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBackStackMediaPlayDataSource::CBackStackMediaPlayDataSource(CBackStackMediaPlayDataSource *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase> *v1; // rdi
  Microsoft::WRL::Details::ModuleBase *v3; // rcx

  v1 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::IMediaPlaybackDataSource::IUnknown::__vftable = (CBackStackMediaPlayDataSource_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::IObjectWithGITCookie::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithGITCookie,Microsoft::WRL::FtmBase>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::`vftable'{for `IObjectWithGITCookie'};
  v1->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)CBackStackMediaPlayDataSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  this->refcount_ = 1;
  if ( v3 )
    v3->IncrementObjectCount(v3);
  this->_dwServiceCookie = 0;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::IMediaPlaybackDataSource::IUnknown::__vftable = (CBackStackMediaPlayDataSource_vtbl *)CBackStackMediaPlayDataSource::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMediaPlaybackDataSource,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithGITCookie,Microsoft::WRL::FtmBase>::IObjectWithGITCookie::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithGITCookie,Microsoft::WRL::FtmBase>_vtbl *)CBackStackMediaPlayDataSource::`vftable'{for `IObjectWithGITCookie'};
  v1->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)CBackStackMediaPlayDataSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&this->_gpMediaProps);
}
