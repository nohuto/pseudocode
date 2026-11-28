/*
 * XREFs of ?_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z @ 0x180365954
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180365AA4 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x1803653DC (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 */

__int64 __fastcall CSummaryPage::_OnItemChanging(CSummaryPage *this, struct tagNMLISTVIEW *a2)
{
  unsigned int v2; // ebx
  struct PROPLISTVIEWDATA *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 11) == 2
    && (a2->uChanged & 0xC) == 8
    && (((a2->uNewState & 0xF000) - 4096) & 0xFFFFEFFF) == 0
    && (int)CSummaryPage::_GetItemData(this, a2->iItem, &v4) >= 0 )
  {
    return *((_BYTE *)v4 + 42) == 0;
  }
  return v2;
}
