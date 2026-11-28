/*
 * XREFs of sub_180131B34 @ 0x180131B34
 * Callers:
 *     sub_1800A1CE8 @ 0x1800A1CE8 (sub_1800A1CE8.c)
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180131BB0 @ 0x180131BB0 (sub_180131BB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180131B34(_QWORD *a1, volatile signed __int32 **a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)sub_180131BB0(&v10);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v10;
  *a1 = v5;
  if ( v6 )
  {
    v10 = 0LL;
    sub_1800CE370(v6);
  }
  v7 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v8 == sub_18011ABA0 )
      sub_18011ABA0(v7);
    else
      v8(v7);
  }
  return a1;
}
