/*
 * XREFs of ??$ResultFromException@V_lambda_23f89d05df2938dcdb8856145c1b6c4e_@@@wil@@YAJ$$QEAV_lambda_23f89d05df2938dcdb8856145c1b6c4e_@@@Z @ 0x18012652C
 * Callers:
 *     ?InitializationThreadProc@CLanguageFeaturesOnDemandSingleton@@CAKPEAX@Z @ 0x180127F10 (-InitializationThreadProc@CLanguageFeaturesOnDemandSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x180127F58 (-InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_23f89d05df2938dcdb8856145c1b6c4e_>(
        CLanguageFeaturesOnDemandSingleton ***a1)
{
  wil *v1; // rcx

  try
  {
    CLanguageFeaturesOnDemandSingleton::InitializeRegistrar(**a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
