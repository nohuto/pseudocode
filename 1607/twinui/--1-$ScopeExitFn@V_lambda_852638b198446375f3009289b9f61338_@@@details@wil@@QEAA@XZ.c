/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_852638b198446375f3009289b9f61338_@@@details@wil@@QEAA@XZ @ 0x180541F30
 * Callers:
 *     _ViewEventDispatcher::RecoverViews_::_1_::dtor$5 @ 0x1801F9028 (_ViewEventDispatcher--RecoverViews_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_852638b198446375f3009289b9f61338_>::~ScopeExitFn<_lambda_852638b198446375f3009289b9f61338_>(
        __int64 a1)
{
  _QWORD *v1; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 120LL))(*v1, 0LL);
  }
  return result;
}
