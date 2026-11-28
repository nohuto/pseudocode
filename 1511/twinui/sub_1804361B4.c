/*
 * XREFs of sub_1804361B4 @ 0x1804361B4
 * Callers:
 *     sub_18042D1D8 @ 0x18042D1D8 (sub_18042D1D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042CC3C @ 0x18042CC3C (sub_18042CC3C.c)
 *     sub_180435730 @ 0x180435730 (sub_180435730.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804361B4(__int64 a1, volatile signed __int32 **a2)
{
  __int64 *v4; // rax
  __int64 v5; // rbx
  volatile signed __int64 *v6; // rcx
  unsigned int v7; // esi
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rdi
  volatile signed __int64 *v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = sub_18042CC3C((__int64 *)&v11, a2);
  v5 = *v4;
  if ( *v4 )
    v5 += 40LL;
  v12 = v5;
  *v4 = 0LL;
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    sub_180435730(v6);
  }
  if ( v5 )
    v7 = sub_1800B7950((__int64 *)(a1 + 120), (__int64)&xmmword_18061F770, v5, 2);
  else
    v7 = -2147024882;
  sub_180008184(&v12);
  v8 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
    if ( v9 == sub_18011ABA0 )
      sub_18011ABA0(v8);
    else
      v9(v8);
  }
  return v7;
}
