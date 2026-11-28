/*
 * XREFs of ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x180262FBC
 * Callers:
 *     DllGetClassObject @ 0x1800F2580 (DllGetClassObject.c)
 * Callees:
 *     _lambda_3d1f41cf55d5da8fc1d1b2a45bc21af9_::operator() @ 0x180262950 (_lambda_3d1f41cf55d5da8fc1d1b2a45bc21af9_--operator().c)
 */

char IsRunningAsServiceOrSystemAccount(void)
{
  char result; // al

  if ( (`IsRunningAsServiceOrSystemAccount'::`2'::`local static guard' & 1) != 0 )
    return `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount;
  `IsRunningAsServiceOrSystemAccount'::`2'::`local static guard' |= 1u;
  result = lambda_3d1f41cf55d5da8fc1d1b2a45bc21af9_::operator()();
  `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount = result;
  return result;
}
