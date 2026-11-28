/*
 * XREFs of sub_180545D5C @ 0x180545D5C
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_180543454 @ 0x180543454 (sub_180543454.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E5E0 @ 0x18053E5E0 (sub_18053E5E0.c)
 *     sub_180545C20 @ 0x180545C20 (sub_180545C20.c)
 *     sub_180546D1C @ 0x180546D1C (sub_180546D1C.c)
 */

__int64 __fastcall sub_180545D5C(__int64 a1)
{
  int v1; // esi
  __int64 *v2; // r14
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r15

  v1 = 0;
  v2 = (__int64 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    sub_180546D1C(*(_QWORD *)(a1 + 56), 0LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 64LL))(*v2, *(_QWORD *)(a1 + 160));
    *(_QWORD *)(a1 + 160) = 0LL;
    sub_180008184(v2);
  }
  sub_180008184((__int64 *)(a1 + 40));
  v4 = *(_QWORD *)(a1 + 184);
  if ( v4 )
  {
    sub_180008184(v2);
    v1 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &stru_180620110,
           &stru_180620110,
           v2);
    *(_BYTE *)(a1 + 192) = v1 >= 0;
  }
  if ( *(_BYTE *)(a1 + 192) )
  {
LABEL_25:
    if ( v1 >= 0 )
    {
      v1 = sub_180545C20((__int64 *)a1, 1);
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( !v5 )
  {
    v1 = -2147467261;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xFu, (__int64)&stru_180626130, -2147467261);
    }
    goto LABEL_11;
  }
  sub_180008184((__int64 *)(a1 + 40));
  v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a1 + 40);
  if ( v1 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    sub_180008184(v2);
    v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, v2);
    if ( v1 >= 0 )
    {
      v1 = sub_180546D1C(*(_QWORD *)(a1 + 56), *v2);
      if ( v1 >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 56);
        if ( v8 )
          v9 = v8 + 8;
        else
          v9 = 0LL;
        v1 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v2 + 56LL))(*v2, v9, a1 + 160);
        goto LABEL_25;
      }
    }
  }
LABEL_11:
  sub_18053E5E0(*(_QWORD *)(a1 + 16), 0);
LABEL_12:
  if ( v1 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x10u, (__int64)&stru_180626130, v1);
  }
  return (unsigned int)v1;
}
