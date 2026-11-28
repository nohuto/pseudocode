/*
 * XREFs of ?AddRef@CBackPropSheetPage@@UEAAKXZ @ 0x1800D34E0
 * Callers:
 *     ?AddRef@CBackPropSheetPage@@WBA@EAAKXZ @ 0x18011DD50 (-AddRef@CBackPropSheetPage@@WBA@EAAKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WCI@EAAKXZ @ 0x18011DD60 (-AddRef@CBackPropSheetPage@@WCI@EAAKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WDA@EAAKXZ @ 0x18011DD70 (-AddRef@CBackPropSheetPage@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackPropSheetPage::AddRef(CBackPropSheetPage *this)
{
  return (unsigned int)++*((_DWORD *)this + 1368);
}
