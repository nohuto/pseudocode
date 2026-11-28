/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_a9cd941188133f5ea4cdedb69d2710b8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D330
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_df2c65ad88dc8acef89660336b92d893_::__lambda_df2c65ad88dc8acef89660336b92d893_ @ 0x18030A904 (_lambda_df2c65ad88dc8acef89660336b92d893_--__lambda_df2c65ad88dc8acef89660336b92d893_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a9cd941188133f5ea4cdedb69d2710b8_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_df2c65ad88dc8acef89660336b92d893_::__lambda_df2c65ad88dc8acef89660336b92d893_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
