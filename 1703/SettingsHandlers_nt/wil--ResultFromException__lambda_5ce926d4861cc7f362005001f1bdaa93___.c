/*
 * XREFs of wil::ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93___ @ 0x18010C4F8
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112444 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_5ce926d4861cc7f362005001f1bdaa93_::operator() @ 0x18010FCC8 (_lambda_5ce926d4861cc7f362005001f1bdaa93_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93___(__int64 a1)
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
