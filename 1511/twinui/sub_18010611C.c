/*
 * XREFs of sub_18010611C @ 0x18010611C
 * Callers:
 *     sub_180106060 @ 0x180106060 (sub_180106060.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18010621C @ 0x18010621C (sub_18010621C.c)
 *     sub_1801073F0 @ 0x1801073F0 (sub_1801073F0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18010611C(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_18010621C(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *(_QWORD *)(v6 + 16) = v7;
    sub_180007414(&v10);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_1801073F0(&v10);
  return v2;
}
