/*
 * XREFs of ??1?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180276FD0
 * Callers:
 *     _CShellExperienceDispatcher::RegisterForShellExperienceViewEvents_::_1_::dtor$1 @ 0x1801F87B2 (_CShellExperienceDispatcher--RegisterForShellExperienceViewEvents_--_1_--dtor$1.c)
 *     _CShellExperienceDispatcher::RegisterForShellExperienceViewEvents_::_1_::dtor$3 @ 0x1801F87E7 (_CShellExperienceDispatcher--RegisterForShellExperienceViewEvents_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::~ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>(
        __int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      return (__int64 *)CRefCountedObject<ShellExperienceAppidRegistration>::Release(v2);
    else
      return (__int64 *)v3();
  }
  return result;
}
