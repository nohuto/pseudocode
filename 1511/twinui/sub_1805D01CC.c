/*
 * XREFs of sub_1805D01CC @ 0x1805D01CC
 * Callers:
 *     sub_1805CFC6C @ 0x1805CFC6C (sub_1805CFC6C.c)
 *     sub_1805D00F4 @ 0x1805D00F4 (sub_1805D00F4.c)
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D033C @ 0x1805D033C (sub_1805D033C.c)
 *     sub_1805D57A8 @ 0x1805D57A8 (sub_1805D57A8.c)
 */

_WORD *__fastcall sub_1805D01CC(_QWORD *a1)
{
  _WORD *result; // rax
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-20h]
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h]
  __int64 v11; // [rsp+48h] [rbp-8h]
  __int64 v12; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h] BYREF

  result = (_WORD *)a1[96];
  if ( !result || !*result )
  {
    v3 = a1[94];
    v12 = 0LL;
    sub_180008184(&v12);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 96LL))(v3, &v12);
    v4 = a1[95];
    v5 = v12;
    if ( v4 && v4 != v12 )
    {
      v6 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      sub_180049F70((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      sub_180049F70((__int64)&v6);
      v7 = -1LL;
      v8 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v6, &v9) >= 0 )
        sub_1805D57A8(a1[55], v6, &pszDefault, 0LL);
      sub_180049F70((__int64)&v9);
      sub_180049F70((__int64)&v6);
      v5 = v12;
    }
    if ( a1[95] != v5 )
    {
      v13 = v5;
      sub_180007414(&v13);
      v13 = a1[95];
      a1[95] = v5;
      sub_180008184(&v13);
    }
    if ( a1[95] )
      sub_1805D033C(a1);
    return (_WORD *)sub_180008184(&v12);
  }
  return result;
}
