/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180369640
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_258955e7fbcf9cf5f77188523172bb4c_::__lambda_258955e7fbcf9cf5f77188523172bb4c_ @ 0x180368E1C (_lambda_258955e7fbcf9cf5f77188523172bb4c_--__lambda_258955e7fbcf9cf5f77188523172bb4c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_258955e7fbcf9cf5f77188523172bb4c_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_258955e7fbcf9cf5f77188523172bb4c_::__lambda_258955e7fbcf9cf5f77188523172bb4c_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
