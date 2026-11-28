/*
 * XREFs of sub_180500EA0 @ 0x180500EA0
 * Callers:
 *     sub_180500E90 @ 0x180500E90 (sub_180500E90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_1804FEC0C @ 0x1804FEC0C (sub_1804FEC0C.c)
 */

__int64 __fastcall sub_180500EA0(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  void *v6; // rax
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  sub_18020E85C(&v9);
  v4 = 0LL;
  v10 = 0LL;
  v5 = 0;
  v9 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 && (v7 = sub_1804FEC0C((__int64)v6, a1), (v10 = v7) != 0) )
  {
    v10 = 0LL;
    v4 = v7;
    v9 = v7;
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18020E85C(&v10);
  if ( v5 >= 0 )
  {
    v10 = v4;
    sub_180007414(&v10);
    v10 = 0LL;
    *a2 = v4;
    sub_180008184(&v10);
  }
  sub_18020E85C(&v9);
  return (unsigned int)v5;
}
