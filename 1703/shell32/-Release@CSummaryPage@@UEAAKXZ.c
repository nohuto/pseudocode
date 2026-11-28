/*
 * XREFs of ?Release@CSummaryPage@@UEAAKXZ @ 0x1802D03B0
 * Callers:
 *     ?Release@CSummaryPage@@W7EAAKXZ @ 0x180116B20 (-Release@CSummaryPage@@W7EAAKXZ.c)
 *     ?Release@CSummaryPage@@WBA@EAAKXZ @ 0x180116B30 (-Release@CSummaryPage@@WBA@EAAKXZ.c)
 *     ?Release@CSummaryPage@@WBI@EAAKXZ @ 0x180116B40 (-Release@CSummaryPage@@WBI@EAAKXZ.c)
 *     ?s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1802D21F0 (-s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     CDocPropShExt_CreateInstance @ 0x1802D22C0 (CDocPropShExt_CreateInstance.c)
 *     ShowRemovePropertiesDialogEx @ 0x1802D23D8 (ShowRemovePropertiesDialogEx.c)
 * Callees:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x1802CF628 (--_GCSummaryPage@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSummaryPage::Release(CSummaryPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CSummaryPage::`scalar deleting destructor'(this, 1);
  return v1;
}
