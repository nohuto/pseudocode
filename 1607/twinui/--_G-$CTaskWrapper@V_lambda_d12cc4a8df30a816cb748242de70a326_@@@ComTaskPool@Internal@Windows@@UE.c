/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_d12cc4a8df30a816cb748242de70a326_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180303090
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e58514818ccfa3b7523073136758757a_::__lambda_e58514818ccfa3b7523073136758757a_ @ 0x180302B14 (_lambda_e58514818ccfa3b7523073136758757a_--__lambda_e58514818ccfa3b7523073136758757a_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d12cc4a8df30a816cb748242de70a326_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_e58514818ccfa3b7523073136758757a_::__lambda_e58514818ccfa3b7523073136758757a_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
