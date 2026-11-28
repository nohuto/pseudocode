/*
 * XREFs of ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1800FEDB4
 * Callers:
 *     ?RenderCustom@JsonRendererEx@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18003F7F0 (-RenderCustom@JsonRendererEx@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180078680 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

void __fastcall JsonRenderer::RenderCustom(JsonRenderer *this, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned int v5; // eax
  char Buffer[32]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 32;
  v5 = _snprintf(
         Buffer,
         0x20uLL,
         "\"Custom#%u\"",
         *(unsigned __int8 *)(**(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8) + 7));
  if ( v5 <= 0x20 )
    v4 = v5;
  JsonRenderer::WriteChars(this, Buffer, v4);
}
