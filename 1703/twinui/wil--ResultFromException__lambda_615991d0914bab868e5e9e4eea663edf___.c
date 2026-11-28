/*
 * XREFs of wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x180446938
 * Callers:
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::operator() @ 0x18044700C (_lambda_55e4a70eac7ec79067a576c381433d79_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(
        CSplashScreenUIController::Init::__l8::<lambda_55e4a70eac7ec79067a576c381433d79>::()::__l5::<lambda_615991d0914bab868e5e9e4eea663edf> *functor)
{
  ISplashScreenUI *ptr; // rdi
  const wchar_t *v3; // rax
  __int64 result; // rax

  try
  {
    ptr = functor->spSplashScreenUI->ptr_;
    v3 = functor->spConfiguration->_Ptr->GetApplicationName(functor->spConfiguration->_Ptr);
    ptr->AppNameLoaded(ptr, v3, *(unsigned __int8 *)functor->fSetWindowTitle);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
