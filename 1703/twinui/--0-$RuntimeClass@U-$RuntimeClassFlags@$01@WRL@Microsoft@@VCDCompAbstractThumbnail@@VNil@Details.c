/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800F6E20
 * Callers:
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCSolidColorThumbnail@@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800F6AC8 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AE.c)
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180247A74 (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEA.c)
 * Callees:
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800E3C28 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *this)
{
  __int64 v1; // rcx

  CDCompAbstractThumbnail::CDCompAbstractThumbnail(this);
  *(_DWORD *)(v1 + 572) = 1;
  *(_QWORD *)v1 = CSolidColorThumbnail::`vftable';
  *(_QWORD *)(v1 + 16) = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
  *(_QWORD *)(v1 + 24) = CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
}
