/*
 * XREFs of sub_180135DDC @ 0x180135DDC
 * Callers:
 *     sub_180135D50 @ 0x180135D50 (sub_180135D50.c)
 * Callees:
 *     sub_180098B70 @ 0x180098B70 (sub_180098B70.c)
 *     sub_180106B3C @ 0x180106B3C (sub_180106B3C.c)
 *     sub_180135E88 @ 0x180135E88 (sub_180135E88.c)
 *     sub_180136058 @ 0x180136058 (sub_180136058.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180135DDC(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xB0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_180135E88(v3);
    v4 = sub_180136058(v2);
    if ( v4 >= 0 )
      v4 = sub_180106B3C(v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_180098B70(v2);
  return (unsigned int)v4;
}
