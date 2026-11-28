/*
 * XREFs of sub_1803FD8A8 @ 0x1803FD8A8
 * Callers:
 *     sub_1803F826C @ 0x1803F826C (sub_1803F826C.c)
 * Callees:
 *     sub_1803F2044 @ 0x1803F2044 (sub_1803F2044.c)
 */

_DWORD *__fastcall sub_1803FD8A8(__int16 *a1, _DWORD *a2, __int64 a3)
{
  _DWORD *v4; // rcx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)a1 == -1 )
  {
    v4 = (_DWORD *)sub_1803F2044((__int64)v6, a3);
    *a2 = *v4 + (v4[2] - *v4) / 2;
    a2[1] = v4[1] + (v4[3] - v4[1]) / 2;
  }
  else
  {
    *a2 = *a1;
    a2[1] = a1[1];
  }
  return a2;
}
