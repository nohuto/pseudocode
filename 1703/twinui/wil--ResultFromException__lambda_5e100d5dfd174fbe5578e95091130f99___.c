/*
 * XREFs of wil::ResultFromException__lambda_5e100d5dfd174fbe5578e95091130f99___ @ 0x1800CD160
 * Callers:
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180054DB0 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     _lambda_5e100d5dfd174fbe5578e95091130f99_::operator() @ 0x1800B2918 (_lambda_5e100d5dfd174fbe5578e95091130f99_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_5e100d5dfd174fbe5578e95091130f99___(
        CShellExperienceDispatcher::_OnViewCreated::__l4::<lambda_5e100d5dfd174fbe5578e95091130f99> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_5e100d5dfd174fbe5578e95091130f99_::operator()((__int64)functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
