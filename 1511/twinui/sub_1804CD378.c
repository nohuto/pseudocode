/*
 * XREFs of sub_1804CD378 @ 0x1804CD378
 * Callers:
 *     sub_1804C9D30 @ 0x1804C9D30 (sub_1804C9D30.c)
 *     sub_1804C9EB0 @ 0x1804C9EB0 (sub_1804C9EB0.c)
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_1804CDD78 @ 0x1804CDD78 (sub_1804CDD78.c)
 *     sub_1804CDE0C @ 0x1804CDE0C (sub_1804CDE0C.c)
 *     sub_1804CE318 @ 0x1804CE318 (sub_1804CE318.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 */

__int64 __fastcall sub_1804CD378(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-50h]
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  const wchar_t *v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h]
  _QWORD Parameter[3]; // [rsp+58h] [rbp-18h] BYREF
  int v15; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+48h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)a2 + 24LL))(a2, &v11);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v4 = sub_1804CDE0C(a1, &v10);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      sub_180008184(&v9);
      v4 = sub_1804CDD78(a1, *(_QWORD *)(a1 + 112), &v9);
      if ( v4 >= 0 )
      {
        v16 = 0LL;
        v5 = v10;
        sub_180008184(&v16);
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, v9, &v16) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v15) >= 0
          && v15 == 1 )
        {
          v17 = 0LL;
          v6 = v16;
          sub_180008184(&v17);
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v17);
          if ( v4 >= 0 )
          {
            sub_18013F7D8(Parameter);
            v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17);
            sub_18013F888((__int64)Parameter);
          }
          sub_180008184(&v17);
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2);
        }
        sub_180008184(&v16);
      }
      sub_180008184(&v9);
    }
    sub_180008184(&v10);
    if ( v4 >= 0 )
    {
      sub_1804CE318(a1, a2);
      sub_1804CE4DC(a1, v11, *(_QWORD *)(a1 + 136), 3LL, 0);
    }
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    LODWORD(v8) = v4;
    sub_180229D34(*((_QWORD *)RequestContext + 12), 0x10u, &stru_1806D2678, v11, v8);
  }
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v4;
}
