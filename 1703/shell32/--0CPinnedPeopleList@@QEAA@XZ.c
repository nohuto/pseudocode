/*
 * XREFs of ??0CPinnedPeopleList@@QEAA@XZ @ 0x1802C46F8
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802C41D8 (--$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x1802C4260 (--$MakeAndInitialize@VCPinnedPeopleList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CPinnedPeopleList *__fastcall CPinnedPeopleList::CPinnedPeopleList(CPinnedPeopleList *this)
{
  CPinnedPeopleList *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPinnedPeopleList,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CPinnedPeopleList::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
