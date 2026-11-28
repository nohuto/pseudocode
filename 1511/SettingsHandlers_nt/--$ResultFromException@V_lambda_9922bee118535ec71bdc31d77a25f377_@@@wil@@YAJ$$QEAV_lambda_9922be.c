/*
 * XREFs of ??$ResultFromException@V_lambda_9922bee118535ec71bdc31d77a25f377_@@@wil@@YAJ$$QEAV_lambda_9922bee118535ec71bdc31d77a25f377_@@@Z @ 0x180116F18
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011E7B8 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_9922bee118535ec71bdc31d77a25f377_::operator() @ 0x18011B37C (_lambda_9922bee118535ec71bdc31d77a25f377_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_9922bee118535ec71bdc31d77a25f377_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_9922bee118535ec71bdc31d77a25f377_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
