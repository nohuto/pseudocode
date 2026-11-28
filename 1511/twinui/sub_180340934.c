/*
 * XREFs of sub_180340934 @ 0x180340934
 * Callers:
 *     sub_180340168 @ 0x180340168 (sub_180340168.c)
 *     sub_1803402C8 @ 0x1803402C8 (sub_1803402C8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033F92C @ 0x18033F92C (sub_18033F92C.c)
 *     sub_180340B04 @ 0x180340B04 (sub_180340B04.c)
 */

_QWORD *__fastcall sub_180340934(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // r14
  __int64 v4; // rdi
  int v5; // edx
  _QWORD *result; // rax
  bool v7; // zf
  __int64 v8; // rbx
  __int128 v9; // [rsp+30h] [rbp-29h]
  __int128 v10; // [rsp+50h] [rbp-9h] BYREF
  _QWORD *v11; // [rsp+60h] [rbp+7h]
  _QWORD v12[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v13[2]; // [rsp+80h] [rbp+27h] BYREF

  sub_180340B04(a1);
  v13[0] = 0LL;
  v13[1] = 0LL;
  v12[0] = 0LL;
  v12[1] = 0LL;
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != -1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 40) + 216LL))(
      *(_QWORD *)(a1 + 40),
      v2,
      0LL,
      0LL,
      v13);
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 40) + 216LL))(
      *(_QWORD *)(a1 + 40),
      v3,
      0LL,
      0LL,
      v12);
  v4 = *(_QWORD *)(a1 + 24);
  *((_QWORD *)&v9 + 1) = v13;
  v5 = 1;
  result = v12;
  *(_QWORD *)&v9 = a1;
  v7 = *(_QWORD *)(v4 + 16) == 0LL;
  v11 = v12;
  v10 = v9;
  if ( !v7 )
  {
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= *(_DWORD *)(v4 + 4) )
        break;
      result = *(_QWORD **)(v4 + 16);
      if ( LODWORD(result[3 * v8]) == 1 )
      {
        result = (_QWORD *)sub_18033F92C(
                             (__int64 *)&v10,
                             &result[3 * v8 + 1],
                             (DirectUI::Element **)&result[3 * v8 + 2]);
        v5 = (int)result;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( v5 );
  }
  return result;
}
