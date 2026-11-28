/*
 * XREFs of sub_1803BA6C8 @ 0x1803BA6C8
 * Callers:
 *     sub_1803BCCE0 @ 0x1803BCCE0 (sub_1803BCCE0.c)
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 *     sub_1803BFF50 @ 0x1803BFF50 (sub_1803BFF50.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall sub_1803BA6C8(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    *v4 = off_180680490;
  }
  *a1 = (__int64)v4;
  sub_180007414(a1);
  if ( *a1 && (int)sub_1800B7950((__int64 *)(*a1 + 8), (__int64)&stru_180612478, a2, 1) < 0 )
    sub_180008184(a1);
  return a1;
}
