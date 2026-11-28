/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_16cf43cd80a985a4571404024f5716ad_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802BABE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_16cf43cd80a985a4571404024f5716ad_::__lambda_16cf43cd80a985a4571404024f5716ad_ @ 0x1802BAAE0 (_lambda_16cf43cd80a985a4571404024f5716ad_--__lambda_16cf43cd80a985a4571404024f5716ad_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_16cf43cd80a985a4571404024f5716ad_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_16cf43cd80a985a4571404024f5716ad_::__lambda_16cf43cd80a985a4571404024f5716ad_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
