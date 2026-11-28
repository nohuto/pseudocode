/*
 * XREFs of ??0JumpListProvider@@QEAA@XZ @ 0x1800C9CEC
 * Callers:
 *     ??$MakeAndInitialize@VJumpListProvider@@UIJumpListProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpListProvider@@@Z @ 0x1800C9BA4 (--$MakeAndInitialize@VJumpListProvider@@UIJumpListProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIJ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

JumpListProvider *__fastcall JumpListProvider::JumpListProvider(JumpListProvider *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpListProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &JumpListProvider::`vftable';
  return this;
}
