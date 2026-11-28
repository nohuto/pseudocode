/*
 * XREFs of ?RunFunctorWithExceptionFilter@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@PEAX@Z @ 0x1800A1840
 * Callers:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800A1808 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 * Callees:
 *     ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z @ 0x1800A1890 (-Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall wil::details::RunFunctorWithExceptionFilter(
        wil::details::IFunctor *functor,
        wil::details::FeatureFunctorHost *host,
        void *returnAddress)
{
  HRESULT (__fastcall *Run)(wil::details::IFunctorHost *, wil::details::IFunctor *); // rax
  HRESULT result; // eax

  try
  {
    Run = (HRESULT (__fastcall *)(wil::details::IFunctorHost *, wil::details::IFunctor *))host->Run;
    if ( (char *)Run == (char *)wil::details::FeatureFunctorHost::Run )
      result = wil::details::FeatureFunctorHost::Run(host, functor);
    else
      result = Run(host, functor);
  }
  catch ( ... )
  {
    return host->ExceptionThrown(host, returnAddress);
  }
  return result;
}
