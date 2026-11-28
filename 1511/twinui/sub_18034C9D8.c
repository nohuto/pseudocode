/*
 * XREFs of sub_18034C9D8 @ 0x18034C9D8
 * Callers:
 *     sub_1803162B4 @ 0x1803162B4 (sub_1803162B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180349030 @ 0x180349030 (sub_180349030.c)
 */

__int64 __fastcall sub_18034C9D8(__int64 a1, int a2, __int64 a3, __int64 *a4)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  void *v10; // rax
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  *a4 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x118uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
    v7 = sub_180349030((__int64)v10, a1, a2, a3);
  v12 = v7;
  if ( v7 )
  {
    v12 = 0LL;
    *a4 = v7;
  }
  else
  {
    v6 = -2147024882;
  }
  sub_180008184(&v12);
  return v6;
}
