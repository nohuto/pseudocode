/*
 * XREFs of CDUIViewFrame_CreateInstance @ 0x180091BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x18010F890 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 *     ??0CDUIViewFrame@@QEAA@XZ @ 0x18010F9D8 (--0CDUIViewFrame@@QEAA@XZ.c)
 */

__int64 __fastcall CDUIViewFrame_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CDUIViewFrame *v6; // rax
  CDUIViewFrame *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDUIViewFrame *)DirectUI::HAllocAndZero((DirectUI *)0x150);
  if ( v6 )
    v7 = CDUIViewFrame::CDUIViewFrame(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805A4410, a2, a3);
    CDUIViewFrame::Release(v7);
  }
  return v5;
}
