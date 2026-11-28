/*
 * XREFs of sub_180553DB4 @ 0x180553DB4
 * Callers:
 *     sub_180460EF0 @ 0x180460EF0 (sub_180460EF0.c)
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 *     sub_18057554C @ 0x18057554C (sub_18057554C.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1805547A4 @ 0x1805547A4 (sub_1805547A4.c)
 */

__int64 __fastcall sub_180553DB4(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ecx
  _OWORD v7[5]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v8; // [rsp+90h] [rbp+18h] BYREF

  v8 = 0;
  memset((char *)v7 + 8, 0, 0x40uLL);
  LODWORD(v7[1]) = 0;
  v7[2] = 0LL;
  *(_QWORD *)&v7[0] = a1;
  *((_QWORD *)&v7[0] + 1) = a2;
  *((_QWORD *)&v7[1] + 1) = 0LL;
  v4 = sub_1805547A4(v7, &v8);
  v5 = v8;
  if ( v4 < 0 )
    return 0;
  return v5;
}
