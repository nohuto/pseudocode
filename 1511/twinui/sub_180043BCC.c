/*
 * XREFs of sub_180043BCC @ 0x180043BCC
 * Callers:
 *     sub_180043A94 @ 0x180043A94 (sub_180043A94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180043C8C @ 0x180043C8C (sub_180043C8C.c)
 *     sub_180043D08 @ 0x180043D08 (sub_180043D08.c)
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_180043BCC(__int64 **a1, _QWORD *a2)
{
  __int64 *v3; // r8
  __int64 *v4; // rbx
  _QWORD v6[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  char v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = (__int64 *)(*a1)[1];
  v4 = *a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( (unsigned __int64)v3[4] >= *a2 )
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
    else
    {
      v3 = (__int64 *)v3[2];
    }
  }
  if ( v4 == *a1 || *a2 < (unsigned __int64)v4[4] )
  {
    v7 = 0LL;
    v6[0] = *a2;
    sub_180007414(v6);
    v6[1] = 0LL;
    v7 = 0LL;
    v4 = *(__int64 **)sub_180043D08(a1, &v8, v4, v6, -2LL);
    sub_180043C8C(v6);
    sub_1800DB3D8(&v7);
  }
  return v4 + 5;
}
