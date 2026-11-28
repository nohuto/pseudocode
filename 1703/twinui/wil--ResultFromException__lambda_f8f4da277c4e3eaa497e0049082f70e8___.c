/*
 * XREFs of wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180389EC0
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18038C530 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 * Callees:
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18038A70C (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(
        ComponentUIHostedActivationManager::Initialize::__l35::<lambda_f8f4da277c4e3eaa497e0049082f70e8> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
