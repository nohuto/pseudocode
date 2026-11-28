/*
 * XREFs of ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1801586D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _snprintf @ 0x180006BBC (_snprintf.c)
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180159030 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 */

void __fastcall JsonRenderer::RenderCustom(JsonRenderer *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  char Buffer[32]; // [rsp+20h] [rbp-38h] BYREF

  v4 = snprintf(
         Buffer,
         0x20uLL,
         "\"Custom#%u\"",
         *(unsigned __int8 *)(**(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8) + 7));
  if ( v4 > 0x20 )
    v4 = 32;
  JsonRenderer::WriteChars(this, Buffer, v4);
}
