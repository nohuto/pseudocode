/*
 * XREFs of sub_1801E5A5C @ 0x1801E5A5C
 * Callers:
 *     sub_1801E74A0 @ 0x1801E74A0 (sub_1801E74A0.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803B155C @ 0x1803B155C (sub_1803B155C.c)
 */

__int64 __fastcall sub_1801E5A5C(__int64 a1, int a2, __int64 **a3)
{
  __int64 *v6; // rax
  __int64 *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    *((_DWORD *)v6 + 2) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1800B7950(v7, (__int64)&unk_18061F180, a1, 1);
    if ( v8 < 0 )
      sub_1803B155C(v7);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
