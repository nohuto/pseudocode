/*
 * XREFs of sub_1802E6C94 @ 0x1802E6C94
 * Callers:
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802E03A4 @ 0x1802E03A4 (sub_1802E03A4.c)
 */

__int64 __fastcall sub_1802E6C94(__int64 *a1)
{
  unsigned int v1; // edi
  __int64 v3; // rbx
  void *v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = 0LL;
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    v3 = sub_1802E03A4((__int64)v4);
  v6 = v3;
  if ( v3 )
  {
    v6 = 0LL;
    *a1 = v3;
  }
  else
  {
    v1 = -2147024882;
  }
  sub_180008184(&v6);
  return v1;
}
