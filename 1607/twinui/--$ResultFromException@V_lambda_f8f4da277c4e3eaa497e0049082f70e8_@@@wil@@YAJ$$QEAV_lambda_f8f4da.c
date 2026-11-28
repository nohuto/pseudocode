/*
 * XREFs of ??$ResultFromException@V_lambda_f8f4da277c4e3eaa497e0049082f70e8_@@@wil@@YAJ$$QEAV_lambda_f8f4da277c4e3eaa497e0049082f70e8_@@@Z @ 0x18046F314
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180471910 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 * Callees:
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18046FBB0 (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_f8f4da277c4e3eaa497e0049082f70e8_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
