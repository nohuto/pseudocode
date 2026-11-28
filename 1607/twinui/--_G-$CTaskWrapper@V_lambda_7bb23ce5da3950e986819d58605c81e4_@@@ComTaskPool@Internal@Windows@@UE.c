/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180285EC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7bb23ce5da3950e986819d58605c81e4_::__lambda_7bb23ce5da3950e986819d58605c81e4_ @ 0x180285AD0 (_lambda_7bb23ce5da3950e986819d58605c81e4_--__lambda_7bb23ce5da3950e986819d58605c81e4_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7bb23ce5da3950e986819d58605c81e4_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_7bb23ce5da3950e986819d58605c81e4_::__lambda_7bb23ce5da3950e986819d58605c81e4_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
