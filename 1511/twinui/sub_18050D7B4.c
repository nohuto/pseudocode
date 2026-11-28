/*
 * XREFs of sub_18050D7B4 @ 0x18050D7B4
 * Callers:
 *     sub_18050D730 @ 0x18050D730 (sub_18050D730.c)
 *     sub_18050F140 @ 0x18050F140 (sub_18050F140.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18050D6F8 @ 0x18050D6F8 (sub_18050D6F8.c)
 *     sub_18050E150 @ 0x18050E150 (sub_18050E150.c)
 *     sub_18050F250 @ 0x18050F250 (sub_18050F250.c)
 *     sub_1805102F0 @ 0x1805102F0 (sub_1805102F0.c)
 */

__int64 __fastcall sub_18050D7B4(__int64 a1, unsigned int a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 290) )
  {
    *(_BYTE *)(a1 + 290) = 1;
    v3 = sub_18050F250();
    v5 = v3;
    if ( v3 < 0 )
    {
      sub_1800E45D0((int)retaddr, 596, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v3);
      LOBYTE(v6) = 1;
      sub_18050E150(a1 + 16, v6);
      sub_18050D6F8(a1);
      sub_1805102F0(a1 + 304, a2);
      return v5;
    }
    LOBYTE(v4) = 1;
    sub_18050E150(a1 + 16, v4);
    sub_18050D6F8(a1);
    sub_1805102F0(a1 + 304, a2);
  }
  return 0LL;
}
