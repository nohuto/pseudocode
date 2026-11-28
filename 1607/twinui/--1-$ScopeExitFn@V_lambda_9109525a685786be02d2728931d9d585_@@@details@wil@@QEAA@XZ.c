/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_9109525a685786be02d2728931d9d585_@@@details@wil@@QEAA@XZ @ 0x18027351C
 * Callers:
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$1 @ 0x1801F3555 (_HostedApplicationExperienceManager--HandleViewCreated_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_9109525a685786be02d2728931d9d585_>::~ScopeExitFn<_lambda_9109525a685786be02d2728931d9d585_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 120LL))(*(_QWORD *)a1, 0LL);
  }
  return result;
}
