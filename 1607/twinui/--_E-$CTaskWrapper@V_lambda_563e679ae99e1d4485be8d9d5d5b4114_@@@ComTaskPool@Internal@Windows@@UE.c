/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18051BCE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_563e679ae99e1d4485be8d9d5d5b4114_::__lambda_563e679ae99e1d4485be8d9d5d5b4114_ @ 0x18051BAD4 (_lambda_563e679ae99e1d4485be8d9d5d5b4114_--__lambda_563e679ae99e1d4485be8d9d5d5b4114_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_563e679ae99e1d4485be8d9d5d5b4114_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_563e679ae99e1d4485be8d9d5d5b4114_::__lambda_563e679ae99e1d4485be8d9d5d5b4114_((CAgileObjectContainer **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
