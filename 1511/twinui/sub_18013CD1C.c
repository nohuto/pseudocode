/*
 * XREFs of sub_18013CD1C @ 0x18013CD1C
 * Callers:
 *     sub_18013CC90 @ 0x18013CC90 (sub_18013CC90.c)
 * Callees:
 *     sub_18009B760 @ 0x18009B760 (sub_18009B760.c)
 *     sub_18009BC94 @ 0x18009BC94 (sub_18009BC94.c)
 *     sub_18009BD4C @ 0x18009BD4C (sub_18009BD4C.c)
 *     sub_18013CDC4 @ 0x18013CDC4 (sub_18013CDC4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18013CD1C(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  void *v7; // [rsp+58h] [rbp+10h]
  void *v8; // [rsp+60h] [rbp+18h]
  void *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x108uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  v8 = v3;
  if ( v3 )
  {
    v9 = v3;
    v2 = sub_18009BD4C((__int64)v3);
    v6 = v2;
    v7 = 0LL;
    v4 = sub_18009BC94(v2);
    if ( v4 >= 0 )
      v4 = sub_18013CDC4(&v6, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v6 = 0LL;
    sub_18009B760(v2);
  }
  return (unsigned int)v4;
}
