/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180549FC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ec242898f9a2e0c1e50fb5ada640dbc0_::__lambda_ec242898f9a2e0c1e50fb5ada640dbc0_ @ 0x180549B98 (_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_--__lambda_ec242898f9a2e0c1e50fb5ada640dbc0_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_ec242898f9a2e0c1e50fb5ada640dbc0_::__lambda_ec242898f9a2e0c1e50fb5ada640dbc0_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
