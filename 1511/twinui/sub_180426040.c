/*
 * XREFs of sub_180426040 @ 0x180426040
 * Callers:
 *     sub_180425C30 @ 0x180425C30 (sub_180425C30.c)
 * Callees:
 *     sub_180424FA8 @ 0x180424FA8 (sub_180424FA8.c)
 *     sub_18042512C @ 0x18042512C (sub_18042512C.c)
 *     sub_1805CB090 @ 0x1805CB090 (sub_1805CB090.c)
 */

__int64 __fastcall sub_180426040(_DWORD *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  sub_18042512C(&v6);
  if ( v6 )
  {
    v4 = sub_180424FA8(v6, a1, a2);
    sub_1805CB090(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
