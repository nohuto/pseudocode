/*
 * XREFs of ?_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z @ 0x180269064
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18021DE20 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x180268FA0 (-_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z.c)
 */

void __fastcall CDragDropHelper::_DrawDescriptionLineComp(
        HTHEME *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagRECT *a8)
{
  CDragDropHelper::_DrawDescriptionLine(this, a2, 1, a3, a6);
  CDragDropHelper::_DrawDescriptionLine(this, a2, 2, a4, a7);
  CDragDropHelper::_DrawDescriptionLine(this, a2, 1, (const unsigned __int16 *)a5, a8);
}
