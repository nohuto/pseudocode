/*
 * XREFs of ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x18048C15C
 * Callers:
 *     ??$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x18048B250 (--$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFileUpdateManag.c)
 * Callees:
 *     ??0?$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@QEAA@XZ @ 0x18048C004 (--0-$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@.c)
 */

CCachedFileUpdateManager *__fastcall CCachedFileUpdateManager::CCachedFileUpdateManager(CCachedFileUpdateManager *this)
{
  Microsoft::WRL::RuntimeClass<CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *((_DWORD *)this + 12) = 3;
  *(_QWORD *)this = &CCachedFileUpdateManager::`vftable';
  *((_QWORD *)this + 2) = &CCachedFileUpdateManager::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 3) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CCachedFileUpdateManager::`vftable'{for `IPickerInitializationInfo'};
  *((_QWORD *)this + 5) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 40) = &CCachedFileUpdateManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 41) = &CCachedFileUpdateManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
