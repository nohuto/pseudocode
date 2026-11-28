/*
 * XREFs of ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x18010BE78
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180041328 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?JsonRenderFloat@@YAINPEAD@Z @ 0x18010BD80 (-JsonRenderFloat@@YAINPEAD@Z.c)
 */

void __fastcall JsonRenderer::RenderFloat(JsonRenderer *this, double *a2)
{
  int v3; // eax
  char v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v3 = JsonRenderFloat(*a2, v4);
  JsonRenderer::WriteChars(this, v4, v3);
}
