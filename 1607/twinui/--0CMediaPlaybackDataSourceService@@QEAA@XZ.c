/*
 * XREFs of ??0CMediaPlaybackDataSourceService@@QEAA@XZ @ 0x1802EE120
 * Callers:
 *     ??$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCMediaPlaybackDataSourceService@@AEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1802ED7F8 (--$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Deta.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009EAD0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CMediaPlaybackDataSourceService *__fastcall CMediaPlaybackDataSourceService::CMediaPlaybackDataSourceService(
        CMediaPlaybackDataSourceService *this)
{
  _QWORD *v1; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx
  CMediaPlaybackDataSourceService *result; // rax

  v1 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((_QWORD *)this + 2);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,INowPlayingSessionManagerEventHandler,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,INowPlayingSessionManagerEventHandler,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `INowPlayingSessionManagerEventHandler'};
  *v1 = &CMediaPlaybackDataSourceService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 11) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CMediaPlaybackDataSourceService::`vftable';
  *((_QWORD *)this + 1) = &CMediaPlaybackDataSourceService::`vftable'{for `INowPlayingSessionManagerEventHandler'};
  *v1 = &CMediaPlaybackDataSourceService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
