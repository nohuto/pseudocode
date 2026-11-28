/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_ce2682795a77eb31534609d86ac64546_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D1F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ce2682795a77eb31534609d86ac64546_::__lambda_ce2682795a77eb31534609d86ac64546_ @ 0x18030A7CC (_lambda_ce2682795a77eb31534609d86ac64546_--__lambda_ce2682795a77eb31534609d86ac64546_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ce2682795a77eb31534609d86ac64546_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_ce2682795a77eb31534609d86ac64546_::__lambda_ce2682795a77eb31534609d86ac64546_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
