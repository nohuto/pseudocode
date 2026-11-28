/*
 * XREFs of sub_18048D5D8 @ 0x18048D5D8
 * Callers:
 *     sub_18048C7B8 @ 0x18048C7B8 (sub_18048C7B8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048D5D8(volatile signed __int32 **a1, __int64 *a2, volatile signed __int32 *a3)
{
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v8 = 0LL;
  v4 = *a2;
  v5 = -1;
  sub_1800CA7D0(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 96LL))(v4, &v8) >= 0 )
  {
    v9 = 0LL;
    v6 = v8;
    sub_180008184((__int64 *)&v9);
    (*(void (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v6 + 232LL))(v6, &v9);
    if ( v9 && (unsigned int)sub_1800C113C(v9, *a1) )
      v5 = 0;
    sub_180008184((__int64 *)&v9);
  }
  sub_1800CA7D0(&v8);
  return v5;
}
