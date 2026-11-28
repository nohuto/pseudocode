/*
 * XREFs of sub_1803EC300 @ 0x1803EC300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062B4C @ 0x180062B4C (sub_180062B4C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803EC300(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_180062B4C(a1, 1u);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 460, (int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp", v1);
  return v2;
}
