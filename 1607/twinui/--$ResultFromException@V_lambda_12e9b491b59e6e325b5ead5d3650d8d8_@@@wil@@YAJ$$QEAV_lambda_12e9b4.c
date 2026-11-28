/*
 * XREFs of ??$ResultFromException@V_lambda_12e9b491b59e6e325b5ead5d3650d8d8_@@@wil@@YAJ$$QEAV_lambda_12e9b491b59e6e325b5ead5d3650d8d8_@@@Z @ 0x18046F104
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_be2a521dfeacf53bf5b87ae77cb0acb9_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x1804726F0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_be2a521dfeacf53bf5b87ae77cb0acb9_@@$0A@@std@@V-.c)
 * Callees:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18059DA10 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_12e9b491b59e6e325b5ead5d3650d8d8_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(*(SplashScreen::CSplashScreenDCompVisual **)(*(_QWORD *)a1 + 336LL));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
