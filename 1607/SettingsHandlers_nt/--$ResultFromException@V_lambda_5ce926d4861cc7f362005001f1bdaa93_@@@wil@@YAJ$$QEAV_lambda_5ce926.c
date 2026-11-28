/*
 * XREFs of ??$ResultFromException@V_lambda_5ce926d4861cc7f362005001f1bdaa93_@@@wil@@YAJ$$QEAV_lambda_5ce926d4861cc7f362005001f1bdaa93_@@@Z @ 0x1801241B0
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012B508 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_5ce926d4861cc7f362005001f1bdaa93_::operator() @ 0x180128088 (_lambda_5ce926d4861cc7f362005001f1bdaa93_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_5ce926d4861cc7f362005001f1bdaa93_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_5ce926d4861cc7f362005001f1bdaa93_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
