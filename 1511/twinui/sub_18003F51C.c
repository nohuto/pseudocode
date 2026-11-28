/*
 * XREFs of sub_18003F51C @ 0x18003F51C
 * Callers:
 *     sub_18003F40C @ 0x18003F40C (sub_18003F40C.c)
 * Callees:
 *     sub_18003F5E4 @ 0x18003F5E4 (sub_18003F5E4.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18003F51C(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 dwindex; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  dwindex = 0LL;
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    dwindex = sub_18003F5E4(v7, a4);
  v10[0] = dwindex;
  v8 = sub_1800F16B0(0, 2, a3, 0, dwindex, APTTYPE_STA);
  sub_18013290C(v10);
  return v8;
}
