/*
 * XREFs of sub_18052F094 @ 0x18052F094
 * Callers:
 *     sub_18052EF18 @ 0x18052EF18 (sub_18052EF18.c)
 * Callees:
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016FBF0 @ 0x18016FBF0 (sub_18016FBF0.c)
 *     sub_18052EBC0 @ 0x18052EBC0 (sub_18052EBC0.c)
 */

__int64 __fastcall sub_18052F094(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 *a6)
{
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // esi
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  sub_180030648(&v14);
  v6 = a6;
  v7 = sub_1801408E4(&v13, a6);
  LOBYTE(v8) = a5;
  v10 = sub_18052EBC0(v8, v7, v9, &v14);
  if ( v10 >= 0 )
    v10 = sub_18016FBF0();
  sub_180030648(&v14);
  v11 = *v6;
  if ( *v6 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v10;
}
