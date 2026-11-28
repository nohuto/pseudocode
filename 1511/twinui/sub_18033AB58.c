/*
 * XREFs of sub_18033AB58 @ 0x18033AB58
 * Callers:
 *     sub_18033AC7C @ 0x18033AC7C (sub_18033AC7C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18033A950 @ 0x18033A950 (sub_18033A950.c)
 */

__int64 __fastcall sub_18033AB58(__int64 a1, __int64 *a2)
{
  unsigned int v2; // ebx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v8 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_18033A950((__int64)v5, a1), (v8 = v6) != 0) )
  {
    v8 = 0LL;
    *a2 = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_180008184(&v8);
  return v2;
}
