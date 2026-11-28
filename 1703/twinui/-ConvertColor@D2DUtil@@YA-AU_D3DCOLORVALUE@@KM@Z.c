/*
 * XREFs of ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x180327BC4
 * Callers:
 *     _lambda_53d65c272e2f22496f074a8e8f85e420_::operator() @ 0x18032B830 (_lambda_53d65c272e2f22496f074a8e8f85e420_--operator().c)
 *     _lambda_3af5a664789dc2c91cf59bbd873d0637_::operator() @ 0x18032F89C (_lambda_3af5a664789dc2c91cf59bbd873d0637_--operator().c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180331F14 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     _lambda_3620ca84e17db7610b457f2d5c27bd2d_::operator() @ 0x180334FA8 (_lambda_3620ca84e17db7610b457f2d5c27bd2d_--operator().c)
 * Callees:
 *     <none>
 */

_D3DCOLORVALUE *__fastcall D2DUtil::ConvertColor(_D3DCOLORVALUE *result, unsigned int clr, float opacity)
{
  _D3DCOLORVALUE *v3; // rax
  _D3DCOLORVALUE v4; // [rsp+0h] [rbp-18h]

  v4.a = opacity;
  v4.r = (float)((clr & 0xFF00 | ((unsigned __int8)clr << 16) | BYTE2(clr)) >> 16) / 255.0;
  v4.g = (float)(unsigned __int8)((unsigned __int16)(clr & 0xFF00) >> 8) / 255.0;
  v3 = result;
  v4.b = (float)BYTE2(clr) / 255.0;
  *result = v4;
  return v3;
}
