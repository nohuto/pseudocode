/*
 * XREFs of ??$ScopeExit@V_lambda_1b97277dfd06d1a10fbbec949ac204fa_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1b97277dfd06d1a10fbbec949ac204fa_@@@details@0@$$QEAV_lambda_1b97277dfd06d1a10fbbec949ac204fa_@@@Z @ 0x180457D18
 * Callers:
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180457F18 (-GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_1b97277dfd06d1a10fbbec949ac204fa_>(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  if ( (_QWORD *)a1 != a2 )
  {
    *(_QWORD *)a1 = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = a2[1];
  result = a1;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}
