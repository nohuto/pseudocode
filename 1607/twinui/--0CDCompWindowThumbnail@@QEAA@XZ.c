/*
 * XREFs of ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1800B04D0
 * Callers:
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800B0578 (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 * Callees:
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A9EBC (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CDCompWindowThumbnail *__fastcall CDCompWindowThumbnail::CDCompWindowThumbnail(CDCompWindowThumbnail *this)
{
  __int64 v2; // rcx
  CDCompWindowThumbnail *result; // rax

  CDCompAbstractThumbnail::CDCompAbstractThumbnail(this);
  *(_DWORD *)(v2 + 572) = 1;
  *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_QWORD *)(v2 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
  *(_QWORD *)(v2 + 24) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_DWORD *)this + 150) = 0;
  *(_QWORD *)this = &CDCompWindowThumbnail::`vftable';
  *((_QWORD *)this + 2) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 76) = 0LL;
  return result;
}
