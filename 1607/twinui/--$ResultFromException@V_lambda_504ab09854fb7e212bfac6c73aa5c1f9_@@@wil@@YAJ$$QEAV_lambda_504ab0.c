/*
 * XREFs of ??$ResultFromException@V_lambda_504ab09854fb7e212bfac6c73aa5c1f9_@@@wil@@YAJ$$QEAV_lambda_504ab09854fb7e212bfac6c73aa5c1f9_@@@Z @ 0x1801A4444
 * Callers:
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011852C (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@She.c)
 * Callees:
 *     _lambda_504ab09854fb7e212bfac6c73aa5c1f9_::operator() @ 0x1801873C0 (_lambda_504ab09854fb7e212bfac6c73aa5c1f9_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_504ab09854fb7e212bfac6c73aa5c1f9_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_504ab09854fb7e212bfac6c73aa5c1f9_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
