/*
 * XREFs of sub_180332210 @ 0x180332210
 * Callers:
 *     sub_180330928 @ 0x180330928 (sub_180330928.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 */

char __fastcall sub_180332210(struct DirectUI::Element *a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // eax
  _DWORD v8[28]; // [rsp+28h] [rbp-19h] BYREF

  v8[0] = 30063;
  memset(&v8[2], 0, 0x30uLL);
  v8[14] = 30062;
  memset(&v8[16], 0, 0x30uLL);
  v8[4] = a2[2] - *a2;
  v8[10] = a3[2] - *a3;
  v8[18] = a2[3] - a2[1];
  v6 = a3[3] - a3[1];
  LOWORD(v8[2]) = 3;
  LOWORD(v8[8]) = 3;
  LOWORD(v8[16]) = 3;
  LOWORD(v8[22]) = 3;
  v8[24] = v6;
  return sub_1802CC43C(a1, v8, 2uLL);
}
