/*
 * XREFs of ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z @ 0x1800A1890
 * Callers:
 *     ?RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z @ 0x1800A1840 (-RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::FeatureFunctorHost::Run(
        wil::details::FeatureFunctorHost *this,
        wil::details::IFunctor *functor)
{
  HRESULT (__fastcall *Run)(wil::details::IFunctor *); // rax

  Run = functor->Run;
  if ( (char *)Run == (char *)wil::details::functor_wrapper_void__lambda_4b9e578d56818105e9bc405a2f15afe9______ptr64_::Run )
    return wil::details::functor_wrapper_void__lambda_4b9e578d56818105e9bc405a2f15afe9______ptr64_::Run();
  else
    return Run(functor);
}
