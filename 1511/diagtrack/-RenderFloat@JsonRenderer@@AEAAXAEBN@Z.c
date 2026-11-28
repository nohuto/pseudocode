/*
 * XREFs of ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x1800785C8
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180078680 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     ?JsonRenderFloat@@YAINPEAD@Z @ 0x1800787D0 (-JsonRenderFloat@@YAINPEAD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

void __fastcall JsonRenderer::RenderFloat(JsonRenderer *this, double *a2)
{
  unsigned int v3; // eax
  char v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v3 = JsonRenderFloat(*a2, v4);
  JsonRenderer::WriteChars(this, v4, v3);
}
