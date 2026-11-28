/*
 * XREFs of ?ConvertColor@D2DUtil@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x18003C5A4
 * Callers:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180023088 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     _lambda_9a5352aa7c16e2bb0ae8db6a7e744586_::operator() @ 0x18003C2F8 (_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_--operator().c)
 *     _lambda_8c085a4a379696bcbdbbb269cd946207_::operator() @ 0x180431978 (_lambda_8c085a4a379696bcbdbbb269cd946207_--operator().c)
 *     _lambda_9bdd028452c62575aae0b508394ce8a3_::operator() @ 0x180434064 (_lambda_9bdd028452c62575aae0b508394ce8a3_--operator().c)
 * Callees:
 *     <none>
 */

struct _D3DCOLORVALUE *__fastcall D2DUtil::ConvertColor(
        struct _D3DCOLORVALUE *this,
        struct _D3DCOLORVALUE *__return_ptr retstr,
        float a3,
        float a4)
{
  struct _D3DCOLORVALUE *result; // rax
  float v5[6]; // [rsp+0h] [rbp-18h]

  v5[3] = a3;
  v5[0] = (float)((((unsigned __int8)retstr << 16) | (unsigned int)BYTE2(retstr)) >> 16) / 255.0;
  v5[1] = (float)(unsigned __int8)((unsigned __int16)((unsigned __int16)retstr & 0xFF00) >> 8) / 255.0;
  result = this;
  v5[2] = (float)BYTE2(retstr) / 255.0;
  *(struct _D3DCOLORVALUE *)&this->r = *(struct _D3DCOLORVALUE *)v5;
  return result;
}
