/*
 * XREFs of ??$ResultFromException@V_lambda_279292df27acf41ef9939d17c7261516_@@@wil@@YAJ$$QEAV_lambda_279292df27acf41ef9939d17c7261516_@@@Z @ 0x18014633C
 * Callers:
 *     ?Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801470D0 (-Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _lambda_279292df27acf41ef9939d17c7261516_::operator() @ 0x180146688 (_lambda_279292df27acf41ef9939d17c7261516_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_279292df27acf41ef9939d17c7261516_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_279292df27acf41ef9939d17c7261516_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
