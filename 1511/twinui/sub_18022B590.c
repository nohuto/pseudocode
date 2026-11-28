/*
 * XREFs of sub_18022B590 @ 0x18022B590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022A680 @ 0x18022A680 (sub_18022A680.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18022B590(_DWORD *a1)
{
  int v2; // ebx
  __int64 *v3; // rax
  __int64 (__fastcall *v4)(__int64); // rbx
  __int64 (__fastcall *v5)(__int64); // rbx
  _DWORD *v7; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v8; // [rsp+68h] [rbp+10h] BYREF
  volatile signed __int32 *v9; // [rsp+70h] [rbp+18h] BYREF

  v8 = a1;
  sub_180007414(&v8);
  v7 = a1;
  sub_180007414(&v7);
  v2 = a1[44];
  v3 = sub_18022A680(&v9, &v7);
  sub_1800F16B0(3, 2, v2, 0, *v3, 0LL);
  sub_18013290C(&v9);
  v7 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
  if ( v4 == sub_180096D90 )
    sub_180096D90((__int64)a1);
  else
    v4((__int64)a1);
  v8 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
  if ( v5 == sub_180096D90 )
    return sub_180096D90((__int64)a1);
  else
    return v5((__int64)a1);
}
