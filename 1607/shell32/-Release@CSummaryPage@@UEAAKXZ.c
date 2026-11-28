/*
 * XREFs of ?Release@CSummaryPage@@UEAAKXZ @ 0x180364B10
 * Callers:
 *     ?Release@CSummaryPage@@W7EAAKXZ @ 0x1801B77F0 (-Release@CSummaryPage@@W7EAAKXZ.c)
 *     ?Release@CSummaryPage@@WBA@EAAKXZ @ 0x1801B7800 (-Release@CSummaryPage@@WBA@EAAKXZ.c)
 *     ?Release@CSummaryPage@@WBI@EAAKXZ @ 0x1801B7810 (-Release@CSummaryPage@@WBI@EAAKXZ.c)
 *     ?s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180366A00 (-s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     CDocPropShExt_CreateInstance @ 0x180366AD0 (CDocPropShExt_CreateInstance.c)
 *     ShowRemovePropertiesDialogEx @ 0x180366BFC (ShowRemovePropertiesDialogEx.c)
 * Callees:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x180363D50 (--_GCSummaryPage@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSummaryPage::Release(CSummaryPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CSummaryPage::`scalar deleting destructor'(this, 1);
  return v1;
}
