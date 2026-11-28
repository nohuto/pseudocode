/*
 * XREFs of sub_180104220 @ 0x180104220
 * Callers:
 *     sub_1800F3AA0 @ 0x1800F3AA0 (sub_1800F3AA0.c)
 *     sub_180102D70 @ 0x180102D70 (sub_180102D70.c)
 * Callees:
 *     sub_18009CA60 @ 0x18009CA60 (sub_18009CA60.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180104CAC @ 0x180104CAC (sub_180104CAC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180104220(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64); // rdi
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  sub_1800CA7D0(&v12);
  v8 = sub_180104CAC(a1 - 64, a2, &v12);
  if ( v8 >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 120LL);
    if ( v9 == sub_18009CA60 )
      v10 = sub_18009CA60(v12);
    else
      v10 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v9)(v12, a3, a4);
    v8 = v10;
  }
  sub_1800CA7D0(&v12);
  return (unsigned int)v8;
}
