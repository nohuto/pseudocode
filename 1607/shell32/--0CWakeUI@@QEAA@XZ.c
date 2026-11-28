/*
 * XREFs of ??0CWakeUI@@QEAA@XZ @ 0x180483EA8
 * Callers:
 *     ??$Make@VCWakeUI@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUI@@@12@XZ @ 0x180483D20 (--$Make@VCWakeUI@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCWakeUI@@@12@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CWakeUI *__fastcall CWakeUI::CWakeUI(CWakeUI *this)
{
  CWakeUI *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWakeUI,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CWakeUI::`vftable';
  result = this;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 14) = -2147467259;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
