/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_be27a60e8797015a10a332501313e011_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D1A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_be27a60e8797015a10a332501313e011_::__lambda_be27a60e8797015a10a332501313e011_ @ 0x18030A770 (_lambda_be27a60e8797015a10a332501313e011_--__lambda_be27a60e8797015a10a332501313e011_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_be27a60e8797015a10a332501313e011_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_be27a60e8797015a10a332501313e011_::__lambda_be27a60e8797015a10a332501313e011_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
