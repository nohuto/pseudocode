/*
 * XREFs of ??0CDropFeedbackList@@QEAA@XZ @ 0x18055B9D0
 * Callers:
 *     ??$MakeAndInitialize@VCDropFeedbackList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedbackList@@@Z @ 0x18055B710 (--$MakeAndInitialize@VCDropFeedbackList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedbackList@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CDropFeedbackList *__fastcall CDropFeedbackList::CDropFeedbackList(CDropFeedbackList *this)
{
  CDropFeedbackList *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDropFeedbackArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CDropFeedbackList::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
