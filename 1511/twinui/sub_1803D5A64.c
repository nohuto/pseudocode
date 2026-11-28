/*
 * XREFs of sub_1803D5A64 @ 0x1803D5A64
 * Callers:
 *     sub_180174D37 @ 0x180174D37 (sub_180174D37.c)
 *     sub_180234C2E @ 0x180234C2E (sub_180234C2E.c)
 *     sub_1803D43CF @ 0x1803D43CF (sub_1803D43CF.c)
 *     sub_1803D445D @ 0x1803D445D (sub_1803D445D.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_1803D5A64(__int64 a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 16);
  if ( v1 )
    return sub_18011F294(v1);
  return result;
}
