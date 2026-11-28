/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_4433993e4576e369f7bdeebd2bd34cf3_@@@details@wil@@QEAA@XZ @ 0x180349838
 * Callers:
 *     _DragViewEventSource::DragEnter_::_1_::dtor$0 @ 0x18034A0CC (_DragViewEventSource--DragEnter_--_1_--dtor$0.c)
 *     _DragViewEventSource::DragLeave_::_1_::dtor$0 @ 0x18034A225 (_DragViewEventSource--DragLeave_--_1_--dtor$0.c)
 *     _DragViewEventSource::DragOver_::_1_::dtor$0 @ 0x18034A391 (_DragViewEventSource--DragOver_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_4433993e4576e369f7bdeebd2bd34cf3_>::~ScopeExitFn<_lambda_4433993e4576e369f7bdeebd2bd34cf3_>(
        _QWORD **a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 48LL))(**a1, *(unsigned int *)a1[1]);
  }
  return result;
}
