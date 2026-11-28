/*
 * XREFs of ??$ResultFromException@V_lambda_8af94f898c0b18220ba2110c65228af7_@@@wil@@YAJ$$QEAV_lambda_8af94f898c0b18220ba2110c65228af7_@@@Z @ 0x18016CDB0
 * Callers:
 *     ?Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18016DBC0 (-Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _lambda_8af94f898c0b18220ba2110c65228af7_::operator() @ 0x18016D1D0 (_lambda_8af94f898c0b18220ba2110c65228af7_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_8af94f898c0b18220ba2110c65228af7_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_8af94f898c0b18220ba2110c65228af7_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
