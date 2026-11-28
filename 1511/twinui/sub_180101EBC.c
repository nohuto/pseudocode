/*
 * XREFs of sub_180101EBC @ 0x180101EBC
 * Callers:
 *     sub_180101E30 @ 0x180101E30 (sub_180101E30.c)
 * Callees:
 *     sub_180102864 @ 0x180102864 (sub_180102864.c)
 *     sub_180102BAC @ 0x180102BAC (sub_180102BAC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180107F4C @ 0x180107F4C (sub_180107F4C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180101EBC(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x300uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_180102864(v3);
    v4 = sub_180102BAC(v2);
    if ( v4 >= 0 )
      v4 = sub_180107F4C(v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_180107F00(v2);
  return (unsigned int)v4;
}
