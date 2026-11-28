/*
 * XREFs of sub_1803E4C60 @ 0x1803E4C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180044370 @ 0x180044370 (sub_180044370.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803E4C60(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_180044370(a1 + 8, 0LL, 1);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 97, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp", v1);
  return v2;
}
