/*
 * XREFs of ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18010BE00
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180041328 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _snprintf @ 0x180051A90 (_snprintf.c)
 */

void __fastcall JsonRenderer::RenderCustom(JsonRenderer *this, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned int v5; // eax
  char Buffer[32]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 32;
  v5 = snprintf(
         Buffer,
         0x20uLL,
         "\"Custom#%u\"",
         *(unsigned __int8 *)(**(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8) + 7));
  if ( v5 <= 0x20 )
    v4 = v5;
  JsonRenderer::WriteChars(this, Buffer, v4);
}
