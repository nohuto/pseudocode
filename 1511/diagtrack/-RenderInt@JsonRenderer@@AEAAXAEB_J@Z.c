/*
 * XREFs of ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x18007861C
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180078680 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     ?I64toA@JsonInternal@@YAI_JPEADI@Z @ 0x1800786D4 (-I64toA@JsonInternal@@YAI_JPEADI@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

void __fastcall JsonRenderer::RenderInt(JsonRenderer *this, JsonInternal **a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // eax
  char v6[24]; // [rsp+20h] [rbp-28h] BYREF

  v5 = JsonInternal::I64toA(*a2, (__int64)v6, (char *)0x15, a4);
  JsonRenderer::WriteChars(this, &v6[v5], 20 - v5);
}
