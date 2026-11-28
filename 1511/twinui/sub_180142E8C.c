/*
 * XREFs of sub_180142E8C @ 0x180142E8C
 * Callers:
 *     sub_180142DF4 @ 0x180142DF4 (sub_180142DF4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800AFB80 @ 0x1800AFB80 (sub_1800AFB80.c)
 *     sub_180113F74 @ 0x180113F74 (sub_180113F74.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180142E8C(volatile signed __int32 **a1)
{
  void *v2; // rax
  __int64 v3; // rax
  volatile signed __int32 *v4; // r14
  _DWORD *v5; // rcx
  _DWORD *v6; // r9
  _DWORD *v7; // rcx
  int v8; // esi
  volatile signed __int32 *v10; // r8
  _DWORD *v11; // r9

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = sub_180113F74((__int64)v2);
  *a1 = 0LL;
  v4 = (volatile signed __int32 *)v3;
  if ( sub_180095C50(&stru_1805EF4C0, &iid) )
  {
    *a1 = v4;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    v8 = 0;
  }
  else
  {
    if ( sub_180095C50(v5, v6) )
    {
      *a1 = v4;
LABEL_5:
      v8 = 0;
LABEL_6:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_7;
    }
    if ( sub_180095C50(v7, dword_1805EF4D0) )
    {
      *a1 = v10;
      goto LABEL_5;
    }
    v8 = sub_180096AA0((__int64)(v10 + 2), v11, a1);
    if ( v8 >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( v4 )
    sub_1800AFB80(v4);
  return (unsigned int)v8;
}
