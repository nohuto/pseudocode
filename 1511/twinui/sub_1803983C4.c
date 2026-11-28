/*
 * XREFs of sub_1803983C4 @ 0x1803983C4
 * Callers:
 *     sub_18038344C @ 0x18038344C (sub_18038344C.c)
 *     sub_1803B24E4 @ 0x1803B24E4 (sub_1803B24E4.c)
 * Callees:
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 */

__int64 __fastcall sub_1803983C4(int a1, int a2)
{
  __int64 v3; // [rsp+40h] [rbp-98h]
  _BYTE v4[72]; // [rsp+50h] [rbp-88h] BYREF
  int v5; // [rsp+98h] [rbp-40h]
  int v6; // [rsp+9Ch] [rbp-3Ch]
  int v7; // [rsp+A0h] [rbp-38h]
  int v8; // [rsp+A4h] [rbp-34h]

  sub_180398778(2, a1, a2, 0, 0, 1, (__int64)v4);
  LODWORD(v3) = v7 - v5;
  HIDWORD(v3) = v8 - v6;
  return v3;
}
