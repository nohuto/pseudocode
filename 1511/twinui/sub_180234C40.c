/*
 * XREFs of sub_180234C40 @ 0x180234C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180234C40(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  sub_1800C6098(a1 + 88, (__int64)&v5);
  sub_180006C34(&v4, (__int64 *)(a1 + 136));
  v2 = *(_QWORD *)(a1 + 144);
  sub_1800CA7D0((__int64 *)(a1 + 136));
  *(_QWORD *)(a1 + 144) = 0LL;
  sub_18014542C(&v5);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 56LL))(v4, v2);
  sub_1800CA7D0(&v4);
  return 0LL;
}
