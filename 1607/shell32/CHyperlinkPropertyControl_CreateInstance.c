/*
 * XREFs of CHyperlinkPropertyControl_CreateInstance @ 0x1803393A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18011F320 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x180334968 (--0CHyperlinkPropertyControl@@QEAA@XZ.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180335870 (-QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CHyperlinkPropertyControl *v6; // rax
  CHyperlinkPropertyControl *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CHyperlinkPropertyControl *)DirectUI::HAllocAndZero((DirectUI *)0x178);
  if ( v6 )
    v7 = CHyperlinkPropertyControl::CHyperlinkPropertyControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CHyperlinkPropertyControl::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
