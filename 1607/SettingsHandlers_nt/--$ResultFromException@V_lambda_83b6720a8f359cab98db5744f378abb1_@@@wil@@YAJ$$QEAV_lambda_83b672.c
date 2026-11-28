/*
 * XREFs of ??$ResultFromException@V_lambda_83b6720a8f359cab98db5744f378abb1_@@@wil@@YAJ$$QEAV_lambda_83b6720a8f359cab98db5744f378abb1_@@@Z @ 0x180133040
 * Callers:
 *     ?InitializationThreadProc@CLanguageFeaturesOnDemandSingleton@@CAKPEAX@Z @ 0x180134D10 (-InitializationThreadProc@CLanguageFeaturesOnDemandSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x180134D58 (-InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_83b6720a8f359cab98db5744f378abb1_>(
        CLanguageFeaturesOnDemandSingleton ***a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    CLanguageFeaturesOnDemandSingleton::InitializeRegistrar(**a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
