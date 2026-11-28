/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d0b2baaf60ef749f1b8d0bd53b17919c_@@@details@wil@@QEAA@XZ @ 0x18029A798
 * Callers:
 *     _CAppViewManager::DragEnter_::_1_::dtor$7 @ 0x18029C29D (_CAppViewManager--DragEnter_--_1_--dtor$7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_d0b2baaf60ef749f1b8d0bd53b17919c_>::~ScopeExitFn<_lambda_d0b2baaf60ef749f1b8d0bd53b17919c_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[16] )
  {
    a1[16] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 112LL) + 168LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 112LL),
             **((_QWORD **)a1 + 1));
  }
  return result;
}
