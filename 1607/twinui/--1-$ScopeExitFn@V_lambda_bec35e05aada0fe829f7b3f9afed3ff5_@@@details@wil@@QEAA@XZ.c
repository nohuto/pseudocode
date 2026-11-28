/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_bec35e05aada0fe829f7b3f9afed3ff5_@@@details@wil@@QEAA@XZ @ 0x180277074
 * Callers:
 *     __lambda_12b5c5941acaa84c6e6a424e923486f9_::operator()_::_1_::dtor$1 @ 0x1801F9E91 (__lambda_12b5c5941acaa84c6e6a424e923486f9_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_bec35e05aada0fe829f7b3f9afed3ff5_>::~ScopeExitFn<_lambda_bec35e05aada0fe829f7b3f9afed3ff5_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[16] )
  {
    a1[16] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 96LL) + 32LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 96LL),
             **((_QWORD **)a1 + 1));
  }
  return result;
}
