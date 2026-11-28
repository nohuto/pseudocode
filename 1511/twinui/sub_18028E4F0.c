/*
 * XREFs of sub_18028E4F0 @ 0x18028E4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009BE24 @ 0x18009BE24 (sub_18009BE24.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028E2D0 @ 0x18028E2D0 (sub_18028E2D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028E4F0(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *i; // rdi
  __int64 *v3; // rax
  __int64 v4; // rsi
  __int64 v6[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  RTL_SRWLOCK *v9; // [rsp+78h] [rbp+20h] BYREF

  v6[1] = -2LL;
  sub_18009BE24((__int64)&a1[-5], 0);
  for ( i = a1 + 12; i != &a1[28]; ++i )
  {
    sub_1800D466C(a1 + 11, &v9);
    v3 = sub_18028E2D0(&v8, i);
    v4 = 0LL;
    if ( &v7 != v3 )
    {
      v4 = *v3;
      *v3 = 0LL;
    }
    v7 = 0LL;
    v6[0] = v4;
    sub_180008184(&v7);
    sub_180008184(&v8);
    sub_180133920(&v9);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
    sub_180008184(v6);
  }
  return 0LL;
}
