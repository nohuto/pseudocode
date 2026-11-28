/*
 * XREFs of ??0CShortcutInfoEnumerator@@QEAA@XZ @ 0x180185AC8
 * Callers:
 *     ??$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Z @ 0x180185898 (--$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CShortcutInfoEnumerator *__fastcall CShortcutInfoEnumerator::CShortcutInfoEnumerator(CShortcutInfoEnumerator *this)
{
  CShortcutInfoEnumerator *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShortcutInfoEnumerator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CShortcutInfoEnumerator::`vftable';
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
