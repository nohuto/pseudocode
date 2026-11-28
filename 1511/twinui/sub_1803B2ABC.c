/*
 * XREFs of sub_1803B2ABC @ 0x1803B2ABC
 * Callers:
 *     sub_1803B24E4 @ 0x1803B24E4 (sub_1803B24E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803B146C @ 0x1803B146C (sub_1803B146C.c)
 */

__int64 __fastcall sub_1803B2ABC(__int64 a1, __int64 *a2)
{
  unsigned int v2; // ebx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v8 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1803B146C((__int64)v5, a1), (v8 = v6) != 0) )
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
