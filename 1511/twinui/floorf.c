/*
 * XREFs of floorf @ 0x18015A7E6
 * Callers:
 *     sub_180163EB8 @ 0x180163EB8 (sub_180163EB8.c)
 *     sub_18021A914 @ 0x18021A914 (sub_18021A914.c)
 *     sub_1803040CC @ 0x1803040CC (sub_1803040CC.c)
 *     sub_180315D04 @ 0x180315D04 (sub_180315D04.c)
 *     sub_180326CDC @ 0x180326CDC (sub_180326CDC.c)
 *     sub_180327D40 @ 0x180327D40 (sub_180327D40.c)
 *     sub_18032867C @ 0x18032867C (sub_18032867C.c)
 *     sub_1803AB2C0 @ 0x1803AB2C0 (sub_1803AB2C0.c)
 *     sub_18045EBF8 @ 0x18045EBF8 (sub_18045EBF8.c)
 *     sub_180473BF4 @ 0x180473BF4 (sub_180473BF4.c)
 *     sub_180488E10 @ 0x180488E10 (sub_180488E10.c)
 *     sub_18048AF50 @ 0x18048AF50 (sub_18048AF50.c)
 *     sub_180564FC8 @ 0x180564FC8 (sub_180564FC8.c)
 *     sub_1805C0800 @ 0x1805C0800 (sub_1805C0800.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl floorf(float X)
{
  return __imp_floorf(X);
}
