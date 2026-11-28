/*
 * XREFs of sub_180171ABC @ 0x180171ABC
 * Callers:
 *     sub_1805C9318 @ 0x1805C9318 (sub_1805C9318.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

_OWORD *__fastcall sub_180171ABC(_DWORD **a1)
{
  _DWORD *v1; // r8
  _OWORD *result; // rax
  __int128 v3; // [rsp+0h] [rbp-28h]

  **a1 = *a1[1];
  (*a1)[1] += a1[2][1];
  *a1[3] = a1[1][1];
  a1[3][1] += a1[4][1] + a1[5][2];
  v1 = a1[7];
  result = a1[6];
  LODWORD(v3) = **a1;
  DWORD2(v3) = *v1 + v3;
  DWORD1(v3) = (*a1)[1];
  HIDWORD(v3) = DWORD1(v3) + v1[1];
  *result = v3;
  return result;
}
