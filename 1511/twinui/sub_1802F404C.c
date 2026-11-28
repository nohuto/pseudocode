/*
 * XREFs of sub_1802F404C @ 0x1802F404C
 * Callers:
 *     sub_1802EAFC0 @ 0x1802EAFC0 (sub_1802EAFC0.c)
 *     sub_1802F3864 @ 0x1802F3864 (sub_1802F3864.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F3FB8 @ 0x1802F3FB8 (sub_1802F3FB8.c)
 */

__int64 __fastcall sub_1802F404C(__int64 a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rbx
  void *v6; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = 0LL;
  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
    v5 = sub_1802F3FB8((__int64)v6, a1);
  v8 = v5;
  if ( v5 )
  {
    v8 = 0LL;
    *a2 = v5;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_180008184(&v8);
  return v2;
}
