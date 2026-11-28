/*
 * XREFs of sub_1803993D0 @ 0x1803993D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CA010 @ 0x1802CA010 (sub_1802CA010.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_180398BD0 @ 0x180398BD0 (sub_180398BD0.c)
 */

__int64 __fastcall sub_1803993D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // xmm6_4
  _QWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  result = sub_1802CA010(a1, a2);
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 153) )
      v4 = dword_180761A5C;
    else
      v4 = dword_180761A54;
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v6 = (__int64)v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 5) = -1;
      *((_DWORD *)v5 + 4) = v4;
    }
    else
    {
      v6 = 0LL;
    }
    sub_1802CA1DC((void **)(a1 + 144));
    *(_QWORD *)(a1 + 144) = v6;
    if ( v6 )
    {
      v7 = a1;
      return sub_180398BD0(v6, &v7);
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
