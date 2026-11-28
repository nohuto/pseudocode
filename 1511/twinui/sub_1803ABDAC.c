/*
 * XREFs of sub_1803ABDAC @ 0x1803ABDAC
 * Callers:
 *     sub_1803AB6CC @ 0x1803AB6CC (sub_1803AB6CC.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1803ABDAC(__int64 a1, int a2)
{
  unsigned int v2; // edi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void *v6; // rcx

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 336) && a2 == 2 )
  {
    v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v5 = v4;
    if ( v4 )
    {
      v4[1] = 0LL;
      *((_DWORD *)v4 + 4) = 0;
      *(_WORD *)v4 = 0;
      *((_BYTE *)v4 + 2) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = *(void **)(a1 + 336);
      *(_QWORD *)(a1 + 336) = 0LL;
      operator delete(v6);
      *(_QWORD *)(a1 + 336) = v5;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
