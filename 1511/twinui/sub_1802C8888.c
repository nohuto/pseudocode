/*
 * XREFs of sub_1802C8888 @ 0x1802C8888
 * Callers:
 *     sub_1802C8A6C @ 0x1802C8A6C (sub_1802C8A6C.c)
 *     sub_180491A60 @ 0x180491A60 (sub_180491A60.c)
 *     sub_1804D2904 @ 0x1804D2904 (sub_1804D2904.c)
 *     sub_18055F5DC @ 0x18055F5DC (sub_18055F5DC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C8888(__int64 a1, __int64 a2, void *a3, SIZE_T a4, _QWORD *a5)
{
  HLOCAL v6; // rax

  if ( !a3 )
    return sub_18011FB90(a1, 64, a4, a5);
  v6 = LocalReAlloc(a3, a4, 0x42u);
  *a5 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
