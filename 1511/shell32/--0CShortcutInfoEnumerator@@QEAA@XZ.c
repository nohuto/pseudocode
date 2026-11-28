/*
 * XREFs of ??0CShortcutInfoEnumerator@@QEAA@XZ @ 0x18015A978
 * Callers:
 *     ??$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Z @ 0x18015A6A8 (--$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CShortcutInfoEnumerator *__fastcall CShortcutInfoEnumerator::CShortcutInfoEnumerator(CShortcutInfoEnumerator *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CShortcutInfoEnumerator *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShortcutInfoEnumerator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CShortcutInfoEnumerator::`vftable';
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
