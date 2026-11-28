/*
 * XREFs of sub_1804CD0A0 @ 0x1804CD0A0
 * Callers:
 *     sub_1804C9D30 @ 0x1804C9D30 (sub_1804C9D30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_1804C8678 @ 0x1804C8678 (sub_1804C8678.c)
 *     sub_1804C87E8 @ 0x1804C87E8 (sub_1804C87E8.c)
 *     sub_1804CD014 @ 0x1804CD014 (sub_1804CD014.c)
 *     sub_1804CD260 @ 0x1804CD260 (sub_1804CD260.c)
 *     sub_1804CD378 @ 0x1804CD378 (sub_1804CD378.c)
 *     sub_1804CDECC @ 0x1804CDECC (sub_1804CDECC.c)
 *     sub_1804CE090 @ 0x1804CE090 (sub_1804CE090.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 */

__int64 __fastcall sub_1804CD0A0(_QWORD *a1, const wchar_t *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-20h]
  __int64 v8[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF
  const wchar_t *v10; // [rsp+78h] [rbp+38h] BYREF
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int64 *v12; // [rsp+88h] [rbp+48h] BYREF

  v10 = a2;
  sub_1804CD014((__int64)a1);
  v11 = 0LL;
  v8[0] = 0LL;
  v4 = sub_1804C8678(a1 + 9, v8);
  if ( v4 < 0 )
    goto LABEL_11;
  v12 = 0LL;
  sub_18010C694(&v12);
  v4 = sub_1800D330C(a1 + 8, (__int64)&stru_1805EED80, &v12);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    sub_180008184(&v9);
    v4 = sub_1804C87E8(&v9, (__int64 *)&v10);
    if ( v4 >= 0 )
    {
      v5 = v8[0];
      sub_180008184(&v11);
      v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int64 *, __int64, __int64 *))(*(_QWORD *)v5 + 32LL))(
             v5,
             v12,
             v9,
             &v11);
    }
    sub_180008184(&v9);
  }
  sub_18010C694(&v12);
  if ( v4 < 0
    || (v4 = sub_1804CD260(a1, a1[14], a2, v11), v4 < 0)
    || (v4 = sub_1804CDECC(a1, v11, &v9), v4 < 0)
    || (v4 = sub_1804CE090(a1, v11, 0LL), v4 < 0)
    || (v4 = sub_1804CE4DC(a1, a2, a1[17], (unsigned int)v9, 0), v4 < 0) )
  {
LABEL_11:
    sub_1804CE4DC(a1, a2, a1[17], 4LL, v4);
    if ( v11 )
      sub_1804CD378(a1, v11);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    LODWORD(v7) = v4;
    sub_180229D34(*((_QWORD *)RequestContext + 12), 0xFu, &stru_1806D2678, a2, v7);
  }
  sub_180008184(v8);
  sub_180008184(&v11);
  return (unsigned int)v4;
}
