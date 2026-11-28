/*
 * XREFs of sub_18052F204 @ 0x18052F204
 * Callers:
 *     sub_180531C80 @ 0x180531C80 (sub_180531C80.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052EC94 @ 0x18052EC94 (sub_18052EC94.c)
 */

__int64 __fastcall sub_18052F204(__int64 a1, char a2, __int64 *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // esi
  __int64 v9; // rdi
  __int64 v12; // [rsp+60h] [rbp+40h] BYREF
  __int64 v13; // [rsp+68h] [rbp+48h] BYREF

  v13 = 0LL;
  sub_180030648(&v13);
  v12 = *a3;
  v5 = v12;
  sub_180007414(&v12);
  v13 = 0LL;
  v12 = v5;
  sub_180007414(&v12);
  LOBYTE(v6) = a2;
  v8 = sub_18052EC94(v6, &v12, v7, &v13);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 128LL))(a1, 16LL, v13);
  sub_180030648(&v13);
  v9 = *a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v8;
}
