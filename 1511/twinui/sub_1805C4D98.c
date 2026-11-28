/*
 * XREFs of sub_1805C4D98 @ 0x1805C4D98
 * Callers:
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805C3460 @ 0x1805C3460 (sub_1805C3460.c)
 *     sub_1805C42C8 @ 0x1805C42C8 (sub_1805C42C8.c)
 *     sub_1805C43B0 @ 0x1805C43B0 (sub_1805C43B0.c)
 */

__int64 __fastcall sub_1805C4D98(int a1, int a2, int a3, _QWORD *a4)
{
  volatile signed __int32 *v8; // rbx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rsi
  unsigned int v12; // edi

  *a4 = 0LL;
  v8 = 0LL;
  v9 = operator new(0xB0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 && (v10 = sub_1805C3460((__int64)v9, a1, a2, a3), v11 = v10, (v8 = (volatile signed __int32 *)v10) != 0LL) )
  {
    v12 = 0;
    if ( (int)sub_1805C42C8(v10) >= 0 )
    {
      v8 = 0LL;
      *a4 = v11 + 8;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v8 )
    sub_1805C43B0(v8);
  return v12;
}
