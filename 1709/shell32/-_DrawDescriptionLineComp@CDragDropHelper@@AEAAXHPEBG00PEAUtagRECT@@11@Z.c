/*
 * XREFs of ?_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z @ 0x1802193BC
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180218E04 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x1802192F4 (-_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z.c)
 */

void __fastcall CDragDropHelper::_DrawDescriptionLineComp(
        HTHEME *this,
        int iPartId,
        LPCWSTR pszText,
        LPCWSTR a4,
        LPCWSTR pszTexta,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagRECT *a8)
{
  CDragDropHelper::_DrawDescriptionLine(this, iPartId, 1, pszText, a6);
  CDragDropHelper::_DrawDescriptionLine(this, iPartId, 2, a4, a7);
  CDragDropHelper::_DrawDescriptionLine(this, iPartId, 1, pszTexta, a8);
}
