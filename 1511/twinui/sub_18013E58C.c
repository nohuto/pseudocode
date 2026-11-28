/*
 * XREFs of sub_18013E58C @ 0x18013E58C
 * Callers:
 *     sub_18013E500 @ 0x18013E500 (sub_18013E500.c)
 * Callees:
 *     sub_18009B680 @ 0x18009B680 (sub_18009B680.c)
 *     sub_180105A78 @ 0x180105A78 (sub_180105A78.c)
 *     sub_180105D24 @ 0x180105D24 (sub_180105D24.c)
 *     sub_1801065DC @ 0x1801065DC (sub_1801065DC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013E58C(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xD0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_180105D24((__int64)v3);
    v4 = sub_180105A78(v2);
    if ( v4 >= 0 )
      v4 = sub_1801065DC(v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_18009B680(v2);
  return (unsigned int)v4;
}
