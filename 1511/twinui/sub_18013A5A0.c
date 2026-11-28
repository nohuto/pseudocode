/*
 * XREFs of sub_18013A5A0 @ 0x18013A5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18013A678 @ 0x18013A678 (sub_18013A678.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18013A5A0(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, _DWORD *a4)
{
  int v5; // ebx
  __int64 *v6; // rax
  __int64 (__fastcall *v7)(__int64); // rbx
  __int64 (__fastcall *v8)(__int64); // rbx
  _DWORD *v10; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v11[4]; // [rsp+38h] [rbp-20h] BYREF
  _DWORD *v12; // [rsp+78h] [rbp+20h] BYREF

  v11[1] = (volatile signed __int32 *)-2LL;
  v10 = a4;
  sub_180007414(&v10);
  v12 = a4;
  sub_180007414(&v12);
  v5 = a4[44];
  v6 = (__int64 *)sub_18013A678(v11, &v12);
  sub_1800F16B0(3, 2, v5, 0, *v6, 0LL);
  sub_18013290C(v11);
  v12 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 16LL);
  if ( v7 == sub_180096D90 )
    sub_180096D90((__int64)a4);
  else
    v7((__int64)a4);
  v10 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 16LL);
  if ( v8 == sub_180096D90 )
    sub_180096D90((__int64)a4);
  else
    v8((__int64)a4);
  return 0LL;
}
