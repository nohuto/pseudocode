/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0232dddbee53dced136136b223a6dfc0_@@@details@wil@@QEAA@XZ @ 0x18044031C
 * Callers:
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$1 @ 0x1804437A0 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_0232dddbee53dced136136b223a6dfc0_>::~ScopeExitFn<_lambda_0232dddbee53dced136136b223a6dfc0_>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    _InterlockedExchange((volatile __int32 *)(result + 200), 0);
  }
  return result;
}
