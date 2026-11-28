/*
 * XREFs of sub_1803B9530 @ 0x1803B9530
 * Callers:
 *     sub_1803B92D0 @ 0x1803B92D0 (sub_1803B92D0.c)
 * Callees:
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 */

__int64 __fastcall sub_1803B9530(__int64 a1, unsigned int a2, int a3, unsigned int a4, int a5, char a6, _DWORD *a7)
{
  __int64 result; // rax
  __int128 v12; // [rsp+40h] [rbp-A8h]
  _BYTE v13[24]; // [rsp+50h] [rbp-98h] BYREF
  int v14; // [rsp+68h] [rbp-80h]
  int v15; // [rsp+6Ch] [rbp-7Ch]
  int v16; // [rsp+70h] [rbp-78h]
  int v17; // [rsp+74h] [rbp-74h]

  sub_180398778((a2 != 1) + 4, 0, a4, 0, 0, 0, (__int64)v13);
  sub_180398778(a2, a3, a4, a5, a6, 1, (__int64)a7);
  DWORD1(v12) = a7[7] + (a7[9] - a7[7]) / 2 - (v17 - v15) / 2;
  LODWORD(v12) = a7[6] + (a7[8] - a7[6]) / 2 - (v16 - v14) / 2;
  DWORD2(v12) = v12 + v16 - v14;
  result = (unsigned int)(DWORD1(v12) + v17 - v15);
  HIDWORD(v12) = DWORD1(v12) + v17 - v15;
  *(_OWORD *)(a7 + 6) = v12;
  return result;
}
