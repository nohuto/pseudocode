/*
 * XREFs of sub_1804360C4 @ 0x1804360C4
 * Callers:
 *     sub_18042D0B0 @ 0x18042D0B0 (sub_18042D0B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042CBB4 @ 0x18042CBB4 (sub_18042CBB4.c)
 *     sub_1804358E0 @ 0x1804358E0 (sub_1804358E0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804360C4(__int64 a1, volatile signed __int32 **a2, unsigned int a3)
{
  __int64 *v5; // rax
  __int64 v6; // rbx
  volatile signed __int64 *v7; // rcx
  unsigned int v8; // esi
  volatile signed __int32 *v9; // rbx
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdi
  __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF
  volatile signed __int64 *v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = a3;
  v12[1] = -2LL;
  v5 = sub_18042CBB4((__int64 *)&v14, a2, &v13);
  v6 = *v5;
  v12[0] = *v5;
  *v5 = 0LL;
  v7 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    sub_1804358E0(v7);
  }
  if ( v6 )
    v8 = sub_1800B7950((__int64 *)(a1 + 152), (__int64)&xmmword_18061F4F0, v6, 2);
  else
    v8 = -2147024882;
  sub_180008184(v12);
  v9 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
    if ( v10 == sub_18011ABA0 )
      sub_18011ABA0(v9);
    else
      v10(v9);
  }
  return v8;
}
