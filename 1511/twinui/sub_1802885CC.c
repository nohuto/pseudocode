/*
 * XREFs of sub_1802885CC @ 0x1802885CC
 * Callers:
 *     sub_1802891E8 @ 0x1802891E8 (sub_1802891E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_1802885CC(__int64 a1, volatile signed __int32 *a2)
{
  bool v3; // si
  __int64 v4; // rdi
  __int64 v5; // rbx
  volatile signed __int32 *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0LL;
  v7 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  sub_180008184(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v8) >= 0 )
  {
    v5 = v8;
    if ( v8 )
    {
      sub_180008184((__int64 *)&v7);
      if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 336LL))(v5, &v7) >= 0 )
        v3 = (unsigned int)sub_1800C113C(v7, a2) != 0;
    }
  }
  sub_180008184((__int64 *)&v7);
  sub_180008184(&v8);
  return v3;
}
