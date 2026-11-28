/*
 * XREFs of sub_18053BBA4 @ 0x18053BBA4
 * Callers:
 *     sub_1801E13DC @ 0x1801E13DC (sub_1801E13DC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180563704 @ 0x180563704 (sub_180563704.c)
 */

void __fastcall sub_18053BBA4(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  void *v4; // rcx

  if ( !*(_QWORD *)(a1 + 392) )
  {
    v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v2 )
    {
      v2[1] = 0LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
      *((_DWORD *)v2 + 10) = 0;
      *(_WORD *)v2 = 0;
    }
    *(_QWORD *)(a1 + 392) = v2;
    if ( v2 && (int)sub_180563704(v2, v3, *(_QWORD *)(a1 + 56)) < 0 )
    {
      v4 = *(void **)(a1 + 392);
      if ( v4 )
        operator delete(v4);
      *(_QWORD *)(a1 + 392) = 0LL;
    }
  }
}
