/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180549F70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_::__lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_ @ 0x180549B70 (_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_--__lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_::__lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
