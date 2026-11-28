/*
 * XREFs of sub_180103620 @ 0x180103620
 * Callers:
 *     sub_180104A04 @ 0x180104A04 (sub_180104A04.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1801037E0 @ 0x1801037E0 (sub_1801037E0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180103620(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 *v5; // rax
  __int64 dwindex; // rbx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = (__int64 *)sub_1801037E0(&v10, a4);
  dwindex = *v5;
  *v5 = 0LL;
  v7 = v10;
  v11 = dwindex;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = sub_1800F16B0(3, 2, a3, 0, dwindex, 0LL);
  sub_18013290C(&v11);
  return v8;
}
