/*
 * XREFs of sub_1803D19F4 @ 0x1803D19F4
 * Callers:
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 *     sub_1803CEE68 @ 0x1803CEE68 (sub_1803CEE68.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803D191C @ 0x1803D191C (sub_1803D191C.c)
 */

__int64 __fastcall sub_1803D19F4(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6, _DWORD *a7, _DWORD *a8)
{
  _QWORD *v12; // rax
  __int64 v13; // rbx
  int v14; // esi

  v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = (__int64)v12;
  if ( v12 )
  {
    *v12 = a1;
    v12[1] = a2;
    v12[2] = a3;
    v12[3] = 0LL;
    *((_WORD *)v12 + 16) = 0;
    *((_DWORD *)v12 + 9) = a4;
    *((_DWORD *)v12 + 10) = a5;
    *((_DWORD *)v12 + 11) = a6;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v14 = sub_1803D191C(v13);
    if ( v14 >= 0 )
    {
      *a7 = *(_BYTE *)(v13 + 32) == 0;
      *a8 = *(unsigned __int8 *)(v13 + 33);
    }
    sub_1800CE624((__int64 *)(v13 + 24));
    operator delete((void *)v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
