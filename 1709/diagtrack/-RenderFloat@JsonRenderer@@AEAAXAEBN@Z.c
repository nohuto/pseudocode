/*
 * XREFs of ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x180158744
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180158E14 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?JsonRenderFloat@@YAINPEAD@Z @ 0x1801584CC (-JsonRenderFloat@@YAINPEAD@Z.c)
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180159030 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 */

void __fastcall JsonRenderer::RenderFloat(JsonRenderer *this, double *a2)
{
  unsigned int v3; // eax
  char v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v3 = JsonRenderFloat(*a2, v4);
  JsonRenderer::WriteChars(this, v4, v3);
}
