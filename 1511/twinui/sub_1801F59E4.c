/*
 * XREFs of sub_1801F59E4 @ 0x1801F59E4
 * Callers:
 *     sub_18009F860 @ 0x18009F860 (sub_18009F860.c)
 *     sub_18011A7C0 @ 0x18011A7C0 (sub_18011A7C0.c)
 *     sub_1801F5A30 @ 0x1801F5A30 (sub_1801F5A30.c)
 *     sub_1801F5AC0 @ 0x1801F5AC0 (sub_1801F5AC0.c)
 *     sub_1801F5B50 @ 0x1801F5B50 (sub_1801F5B50.c)
 *     sub_1801F5BE0 @ 0x1801F5BE0 (sub_1801F5BE0.c)
 *     sub_180216030 @ 0x180216030 (sub_180216030.c)
 *     sub_18027D000 @ 0x18027D000 (sub_18027D000.c)
 *     sub_18029DC20 @ 0x18029DC20 (sub_18029DC20.c)
 *     sub_1802A4940 @ 0x1802A4940 (sub_1802A4940.c)
 *     sub_1802D46C0 @ 0x1802D46C0 (sub_1802D46C0.c)
 *     sub_1803C3870 @ 0x1803C3870 (sub_1803C3870.c)
 *     sub_1803C38A0 @ 0x1803C38A0 (sub_1803C38A0.c)
 *     sub_1803C3970 @ 0x1803C3970 (sub_1803C3970.c)
 *     sub_18048E1D0 @ 0x18048E1D0 (sub_18048E1D0.c)
 *     sub_1804BACE0 @ 0x1804BACE0 (sub_1804BACE0.c)
 *     sub_1804BAD00 @ 0x1804BAD00 (sub_1804BAD00.c)
 *     sub_1804BAD30 @ 0x1804BAD30 (sub_1804BAD30.c)
 *     sub_1804C56F0 @ 0x1804C56F0 (sub_1804C56F0.c)
 *     sub_180598010 @ 0x180598010 (sub_180598010.c)
 *     sub_1805B4D20 @ 0x1805B4D20 (sub_1805B4D20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1801F59E4(unsigned int a1)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  sub_180008184(&v3);
  if ( (int)RoGetMatchingRestrictedErrorInfo(a1, &v3) >= 0 )
    SetRestrictedErrorInfo(v3);
  return sub_180008184(&v3);
}
