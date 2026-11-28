/*
 * XREFs of sub_18020DFB8 @ 0x18020DFB8
 * Callers:
 *     sub_1802143B4 @ 0x1802143B4 (sub_1802143B4.c)
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 *     sub_180554A24 @ 0x180554A24 (sub_180554A24.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18020DFB8(HSTRING *a1)
{
  BOOL hasEmbedNull; // [rsp+30h] [rbp+8h] BYREF

  WindowsStringHasEmbeddedNull(*a1, &hasEmbedNull);
  return hasEmbedNull;
}
