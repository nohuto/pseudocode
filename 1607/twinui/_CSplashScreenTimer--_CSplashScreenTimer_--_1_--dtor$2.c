/*
 * XREFs of _CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor$2 @ 0x1801F3B96
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ISplashScreen>::~ComPtr<ISplashScreen>(*(_QWORD *)(a2 + 64) + 40LL);
}
