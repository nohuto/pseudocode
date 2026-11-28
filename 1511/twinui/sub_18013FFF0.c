/*
 * XREFs of sub_18013FFF0 @ 0x18013FFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_1801400C0 @ 0x1801400C0 (sub_1801400C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18013FFF0(_DWORD *a1)
{
  int v2; // ebx
  __int64 *v3; // rax
  __int64 (__fastcall *v4)(__int64); // rbx
  __int64 (__fastcall *v5)(__int64); // rbx
  _DWORD *v6; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v7; // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v8; // [rsp+78h] [rbp+20h] BYREF

  if ( a1 )
  {
    v7 = a1;
    sub_180007414(&v7);
    v6 = a1;
    sub_180007414(&v6);
    v2 = a1[44];
    v3 = (__int64 *)sub_1801400C0(&v8, &v6);
    sub_1800F16B0(3, 2, v2, 0, *v3, 0LL);
    sub_18013290C(&v8);
    v6 = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
    if ( v4 == sub_180096D90 )
      sub_180096D90((__int64)a1);
    else
      v4((__int64)a1);
    v7 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
    if ( v5 == sub_180096D90 )
      sub_180096D90((__int64)a1);
    else
      v5((__int64)a1);
  }
}
