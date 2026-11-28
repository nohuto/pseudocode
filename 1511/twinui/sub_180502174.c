/*
 * XREFs of sub_180502174 @ 0x180502174
 * Callers:
 *     sub_1804FE214 @ 0x1804FE214 (sub_1804FE214.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_1804FEC94 @ 0x1804FEC94 (sub_1804FEC94.c)
 */

__int64 __fastcall sub_180502174(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 *v5; // rsi
  unsigned int v10; // ebx
  void *v11; // rax
  __int64 v12; // rax

  v5 = (__int64 *)(a1 + 40);
  sub_18020E838((__int64 *)(a1 + 40));
  v10 = 0;
  *v5 = 0LL;
  v11 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 && (v12 = sub_1804FEC94((__int64)v11)) != 0 )
  {
    *v5 = v12;
    *(_DWORD *)(a1 + 80) = a5;
    *(_DWORD *)(a1 + 84) = a2;
    *(_DWORD *)(a1 + 72) = a3;
    *(_DWORD *)(a1 + 76) = a4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
