/*
 * XREFs of sub_180164B8C @ 0x180164B8C
 * Callers:
 *     sub_1803A8420 @ 0x1803A8420 (sub_1803A8420.c)
 *     sub_1803B0A88 @ 0x1803B0A88 (sub_1803B0A88.c)
 *     sub_1803B3750 @ 0x1803B3750 (sub_1803B3750.c)
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 *     sub_1803B9CB8 @ 0x1803B9CB8 (sub_1803B9CB8.c)
 *     sub_180553088 @ 0x180553088 (sub_180553088.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180164B8C(int a1, int a2, float a3)
{
  return (unsigned __int8)(int)(float)((float)((float)(unsigned __int8)a1 * (float)(1.0 - a3))
                                     + (float)((float)(unsigned __int8)a2 * a3)) | ((unsigned __int8)(int)(float)((float)((float)BYTE1(a1) * (float)(1.0 - a3)) + (float)((float)BYTE1(a2) * a3)) << 8) | ((unsigned __int8)(int)(float)((float)((float)BYTE2(a1) * (float)(1.0 - a3)) + (float)((float)BYTE2(a2) * a3)) << 16);
}
