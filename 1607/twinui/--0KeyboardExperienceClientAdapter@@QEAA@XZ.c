/*
 * XREFs of ??0KeyboardExperienceClientAdapter@@QEAA@XZ @ 0x18041BF50
 * Callers:
 *     ??$MakeAndInitialize@VKeyboardExperienceClientAdapter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVKeyboardExperienceClientAdapter@@@Z @ 0x180419FE0 (--$MakeAndInitialize@VKeyboardExperienceClientAdapter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVKeyb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

KeyboardExperienceClientAdapter *__fastcall KeyboardExperienceClientAdapter::KeyboardExperienceClientAdapter(
        KeyboardExperienceClientAdapter *this)
{
  KeyboardExperienceClientAdapter *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMessageProxyReconnectAdapterOwner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &KeyboardExperienceClientAdapter::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
