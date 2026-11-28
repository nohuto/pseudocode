/*
 * XREFs of ??0CFileInUsePLMResolver@@QEAA@XZ @ 0x18037B5A8
 * Callers:
 *     ??$MakeAndInitialize@VCFileInUsePLMResolver@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18037B534 (--$MakeAndInitialize@VCFileInUsePLMResolver@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CFileInUsePLMResolver *__fastcall CFileInUsePLMResolver::CFileInUsePLMResolver(CFileInUsePLMResolver *this)
{
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileIsInUse,IPersist,IPersistFile>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileIsInUse,IPersist,IPersistFile>::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileIsInUse,IPersist,IPersistFile>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistFile>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CFileInUsePLMResolver::`vftable';
  *((_QWORD *)this + 1) = &CFileInUsePLMResolver::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CFileInUsePLMResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistFile>'};
  return this;
}
