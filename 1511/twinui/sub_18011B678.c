/*
 * XREFs of sub_18011B678 @ 0x18011B678
 * Callers:
 *     sub_1800B6350 @ 0x1800B6350 (sub_1800B6350.c)
 *     sub_180110B30 @ 0x180110B30 (sub_180110B30.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011B6A8 @ 0x18011B6A8 (sub_18011B6A8.c)
 */

__int64 __fastcall sub_18011B678(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800CE624(a1);
  v2 = sub_18011B6A8(a1);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 92, (int)"shell\\twinui\\multitaskingview\\lib\\foregroundstagingwindow.cpp", v2);
  return v3;
}
