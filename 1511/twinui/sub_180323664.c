/*
 * XREFs of sub_180323664 @ 0x180323664
 * Callers:
 *     sub_1803233B4 @ 0x1803233B4 (sub_1803233B4.c)
 *     sub_18039C8C0 @ 0x18039C8C0 (sub_18039C8C0.c)
 *     sub_1803AF840 @ 0x1803AF840 (sub_1803AF840.c)
 *     sub_1803B9180 @ 0x1803B9180 (sub_1803B9180.c)
 *     sub_1803BD270 @ 0x1803BD270 (sub_1803BD270.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 */

char __fastcall sub_180323664(struct DirectUI::Element *a1, _DWORD *a2, int *a3)
{
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  _DWORD v14[56]; // [rsp+20h] [rbp-E0h] BYREF

  v14[0] = 30065;
  memset(&v14[2], 0, 0x30uLL);
  v14[14] = 30064;
  memset(&v14[16], 0, 0x30uLL);
  v14[28] = 30067;
  memset(&v14[30], 0, 0x30uLL);
  v14[42] = 30066;
  memset(&v14[44], 0, 0x30uLL);
  v6 = *a3;
  v7 = a2[1];
  v8 = a3[1];
  v9 = a2[2] - *a2;
  v14[4] = *a2;
  v14[32] = v9;
  v10 = a3[2] - v6;
  v14[10] = v6;
  v14[38] = v10;
  v11 = a2[3] - v7;
  v14[18] = v7;
  v14[46] = v11;
  v12 = a3[3] - v8;
  LOWORD(v14[2]) = 3;
  v14[52] = v12;
  LOWORD(v14[8]) = 3;
  LOWORD(v14[16]) = 3;
  LOWORD(v14[22]) = 3;
  v14[24] = v8;
  LOWORD(v14[30]) = 3;
  LOWORD(v14[36]) = 3;
  LOWORD(v14[44]) = 3;
  LOWORD(v14[50]) = 3;
  return sub_1802CC43C(a1, v14, 4uLL);
}
