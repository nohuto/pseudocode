/*
 * XREFs of ??$ResultFromException@V_lambda_8561707453105dbfd8f6ddbc32240a9b_@@@wil@@YAJ$$QEAV_lambda_8561707453105dbfd8f6ddbc32240a9b_@@@Z @ 0x1800B8950
 * Callers:
 *     ?EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@@Z @ 0x1800BCE88 (-EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV-$vector@UDisplayResolutionEntry@@V-$alloca.c)
 * Callees:
 *     _lambda_8561707453105dbfd8f6ddbc32240a9b_::operator() @ 0x1800BB1E4 (_lambda_8561707453105dbfd8f6ddbc32240a9b_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_8561707453105dbfd8f6ddbc32240a9b_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_8561707453105dbfd8f6ddbc32240a9b_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
