/*
 * XREFs of sub_1803D43E4 @ 0x1803D43E4
 * Callers:
 *     sub_1803DBC40 @ 0x1803DBC40 (sub_1803DBC40.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803D304C @ 0x1803D304C (sub_1803D304C.c)
 *     sub_1803D6374 @ 0x1803D6374 (sub_1803D6374.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *sub_1803D43E4(_QWORD *a1, _QWORD *a2, _QWORD *a3, ...)
{
  char v4; // di
  _QWORD v6[2]; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v7; // [rsp+38h] [rbp-8h]
  _QWORD *v8; // [rsp+68h] [rbp+28h]
  _QWORD *v9; // [rsp+70h] [rbp+30h]
  va_list va; // [rsp+78h] [rbp+38h] BYREF

  va_start(va, a3);
  v9 = a3;
  v8 = a2;
  while ( a2 != a3 )
  {
    sub_1803D304C(v6, a2 + 2);
    v4 = sub_1803D6374((__int64 *)va, v6);
    if ( v7 )
      sub_18011F294(v7);
    a2 = v8;
    if ( v4 )
      break;
    a2 = (_QWORD *)*v8;
    v8 = (_QWORD *)*v8;
    a3 = v9;
  }
  *a1 = a2;
  return a1;
}
