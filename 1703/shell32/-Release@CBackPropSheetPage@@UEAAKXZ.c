/*
 * XREFs of ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x180450460
 * Callers:
 *     ?Release@CBackPropSheetPage@@WBA@EAAKXZ @ 0x18011D5D0 (-Release@CBackPropSheetPage@@WBA@EAAKXZ.c)
 *     ?Release@CBackPropSheetPage@@WCI@EAAKXZ @ 0x18011D5E0 (-Release@CBackPropSheetPage@@WCI@EAAKXZ.c)
 *     ?Release@CBackPropSheetPage@@WDA@EAAKXZ @ 0x18011D5F0 (-Release@CBackPropSheetPage@@WDA@EAAKXZ.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x18043CE80 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x180452194 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 *     ?_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ @ 0x1804523B8 (-_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x18044FB10 (--_GCBackPropSheetPage@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::Release(CBackPropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1368);
  if ( !v1 && this )
    CBackPropSheetPage::`scalar deleting destructor'(this, 1);
  return v1;
}
