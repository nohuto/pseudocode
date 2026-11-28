/*
 * XREFs of sub_1803538BC @ 0x1803538BC
 * Callers:
 *     sub_180352E5C @ 0x180352E5C (sub_180352E5C.c)
 *     sub_18035308C @ 0x18035308C (sub_18035308C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1803538BC(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rcx

  *a1 = off_180677940;
  v6 = a1 + 1;
  *v6 = *a2;
  sub_180007414(v6);
  a1[2] = a3;
  a1[3] = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
  return a1;
}
