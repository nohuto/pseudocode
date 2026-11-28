/*
 * XREFs of wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7___ @ 0x180165BD4
 * Callers:
 *     ?Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180166940 (-Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _lambda_8af94f898c0b18220ba2110c65228af7_::operator() @ 0x180165FD8 (_lambda_8af94f898c0b18220ba2110c65228af7_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7___(__int64 a1)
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
