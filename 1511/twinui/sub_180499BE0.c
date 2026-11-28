/*
 * XREFs of sub_180499BE0 @ 0x180499BE0
 * Callers:
 *     sub_1804999F0 @ 0x1804999F0 (sub_1804999F0.c)
 *     sub_180499D8C @ 0x180499D8C (sub_180499D8C.c)
 * Callees:
 *     sub_1800B5410 @ 0x1800B5410 (sub_1800B5410.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180499BE0(__int64 a1)
{
  HMONITOR v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = MonitorFromWindow(0LL, 1u);
  v3 = sub_1800B5410(a1, 0LL, a1, 0, (__int64)v2, &v7);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 107, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v3);
  return v4;
}
