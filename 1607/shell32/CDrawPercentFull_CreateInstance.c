/*
 * XREFs of CDrawPercentFull_CreateInstance @ 0x1803391B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Release@CDrawProgressBase@@UEAAKXZ @ 0x180335910 (-Release@CDrawProgressBase@@UEAAKXZ.c)
 */

__int64 __fastcall CDrawPercentFull_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x40uLL);
    v7[6] = 0LL;
    *v7 = &CDrawPercentFull::`vftable';
    *((_DWORD *)v7 + 10) = 1;
    *((_DWORD *)v7 + 9) = 3;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B0580, a2, a3);
    CDrawProgressBase::Release((CDrawProgressBase *)v7);
  }
  return v5;
}
