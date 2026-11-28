/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_afecd7c17cfcab633c0c4ce061b6360b_@@@details@wil@@QEAA@XZ @ 0x180541F60
 * Callers:
 *     _ViewEventDispatcher::OverrideNavigationLevelForView_::_1_::dtor$1 @ 0x180543F36 (_ViewEventDispatcher--OverrideNavigationLevelForView_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_afecd7c17cfcab633c0c4ce061b6360b_>::~ScopeExitFn<_lambda_afecd7c17cfcab633c0c4ce061b6360b_>(
        __int64 a1)
{
  _QWORD *v1; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 304LL))(*v1, 2LL);
  }
  return result;
}
