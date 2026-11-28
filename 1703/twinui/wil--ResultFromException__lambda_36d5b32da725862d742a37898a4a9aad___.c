/*
 * XREFs of wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x1804468D8
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180447574 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___(
        CSplashScreenUIController::Init::__l13::<lambda_36d5b32da725862d742a37898a4a9aad> *functor)
{
  __int64 result; // rax

  try
  {
    *functor->crBackground = functor->__this->_spConfiguration._Ptr->GetBackgroundColor(functor->__this->_spConfiguration._Ptr);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
