/*
 * XREFs of ?_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z @ 0x180425100
 * Callers:
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x180425B24 (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180425D6C (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x180425164 (-_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddFileCount(CPreviewTitleAreaWorkItem *this, unsigned int a2)
{
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  pvar.vt = 21;
  pvar.hVal.QuadPart = a2;
  v2 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(this, &PKEY_FileCount, &pvar, PDVF_DEFAULT);
  PropVariantClear(&pvar);
  return v2;
}
