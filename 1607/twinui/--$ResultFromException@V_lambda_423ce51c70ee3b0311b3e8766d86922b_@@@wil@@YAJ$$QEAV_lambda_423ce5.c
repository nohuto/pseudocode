/*
 * XREFs of ??$ResultFromException@V_lambda_423ce51c70ee3b0311b3e8766d86922b_@@@wil@@YAJ$$QEAV_lambda_423ce51c70ee3b0311b3e8766d86922b_@@@Z @ 0x18051B9A8
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18002B020 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 * Callees:
 *     _lambda_423ce51c70ee3b0311b3e8766d86922b_::operator() @ 0x18051BB08 (_lambda_423ce51c70ee3b0311b3e8766d86922b_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_423ce51c70ee3b0311b3e8766d86922b_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_423ce51c70ee3b0311b3e8766d86922b_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
