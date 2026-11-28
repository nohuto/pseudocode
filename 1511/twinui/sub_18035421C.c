/*
 * XREFs of sub_18035421C @ 0x18035421C
 * Callers:
 *     sub_1803560D8 @ 0x1803560D8 (sub_1803560D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18035396C @ 0x18035396C (sub_18035396C.c)
 */

__int64 __fastcall sub_18035421C(__int64 *a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v6 = 0LL;
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 && (v4 = sub_18035396C((__int64)v3), (v6 = v4) != 0) )
  {
    v6 = 0LL;
    *a1 = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  sub_180008184(&v6);
  return v1;
}
