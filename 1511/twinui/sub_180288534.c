/*
 * XREFs of sub_180288534 @ 0x180288534
 * Callers:
 *     sub_1802891E8 @ 0x1802891E8 (sub_1802891E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180288534(__int64 a1, volatile signed __int32 *a2)
{
  bool v3; // si
  __int64 v4; // rdi
  volatile signed __int32 *v6; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v6 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  sub_180008184((__int64 *)&v6);
  if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v4 + 24LL))(v4, &v6) >= 0 )
    v3 = (unsigned int)sub_1800C113C(v6, a2) != 0;
  sub_180008184((__int64 *)&v6);
  return v3;
}
