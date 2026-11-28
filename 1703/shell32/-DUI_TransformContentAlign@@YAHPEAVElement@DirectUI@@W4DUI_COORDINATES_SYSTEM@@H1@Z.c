/*
 * XREFs of ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x1804B7C68
 * Callers:
 *     ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C1BC4 (-_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@.c)
 *     ?DUI_ContentAlignToDTFormat@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804B73E0 (-DUI_ContentAlignToDTFormat@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINAT.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x1804DA8C0 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_TransformContentAlign(DirectUI::Element *a1, __int64 a2, unsigned int a3, int a4)
{
  if ( a4 && DirectUI::Element::IsRTL(a1) )
  {
    if ( (a3 & 3) != 0 )
    {
      if ( (a3 & 3) == 2 )
        a3 &= 0xFFFFFFFC;
    }
    else
    {
      return a3 & 0xFFFFFFFC | 2;
    }
  }
  return a3;
}
