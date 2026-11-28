/*
 * XREFs of ??0ImmersivePlacesReader@@QEAA@XZ @ 0x1800869C0
 * Callers:
 *     ??$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YAJPEAPEAUIImmersivePlacesReader@@@Z @ 0x180086890 (--$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

ImmersivePlacesReader *__fastcall ImmersivePlacesReader::ImmersivePlacesReader(ImmersivePlacesReader *this)
{
  ImmersivePlacesReader *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersivePlacesReader,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &ImmersivePlacesReader::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  return result;
}
