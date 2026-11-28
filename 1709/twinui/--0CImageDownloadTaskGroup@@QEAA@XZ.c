/*
 * XREFs of ??0CImageDownloadTaskGroup@@QEAA@XZ @ 0x180200714
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x180200408 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImageDownloadTaskGroup::CImageDownloadTaskGroup(CImageDownloadTaskGroup *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase> *v1; // rdi
  Microsoft::WRL::Details::ModuleBase *v3; // rcx

  v1 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImageDownloadCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IImageDownloadCallback,Microsoft::WRL::FtmBase>::IImageDownloadCallback::IUnknown::__vftable = (CImageDownloadTaskGroup_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IImageDownloadCallback'};
  this->refcount_ = 1;
  v1->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  if ( v3 )
    v3->IncrementObjectCount(v3);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImageDownloadCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IImageDownloadCallback,Microsoft::WRL::FtmBase>::IImageDownloadCallback::IUnknown::__vftable = (CImageDownloadTaskGroup_vtbl *)CImageDownloadTaskGroup::`vftable'{for `IImageDownloadCallback'};
  v1->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageDownloadCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  this->_spTasks.ptr_ = 0LL;
  this->_shAllDownloadsComplete._obj = 0LL;
  InitializeSRWLock(&this->_srwLock.SRWLock_);
  this->_fCancelled = 0;
  this->_rgfDownloadComplete._parray = 0LL;
  this->_rgfDownloadComplete._celem = 0LL;
  this->_rgfDownloadComplete._parrayT = 0LL;
  this->_rgfDownloadComplete._celemCapacity = 0LL;
  this->_cCompletedDownloads = 0;
  this->_sprgImageUrls._parray = 0LL;
  this->_sprgImageUrls._celem = 0LL;
  this->_sprgImageUrls._parrayT = 0LL;
  this->_sprgImageUrls._celemCapacity = 0LL;
  this->_spImageDownloadedHandler.ptr_ = 0LL;
}
