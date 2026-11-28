/*
 * XREFs of CSingleLineTextControl_CreateInstance @ 0x180293750
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180094840 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180094A40 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CTextPropertyControl@@QEAA@H@Z @ 0x18028ED90 (--0CTextPropertyControl@@QEAA@H@Z.c)
 */

__int64 __fastcall CSingleLineTextControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CTextPropertyControl *v6; // rax
  CPropertyControlBase *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CTextPropertyControl *)DirectUI::HAllocAndZero((DirectUI *)0x178);
  if ( v6 )
    v7 = CTextPropertyControl::CTextPropertyControl(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
