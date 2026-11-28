/*
 * XREFs of ?GetColumnState@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAK1@Z @ 0x18041F830
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z @ 0x1800DE034 (-_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z.c)
 *     ?CFSFolder_AdjustStateForProperty@@YAXAEBU_tagpropertykey@@PEAK@Z @ 0x18041E6C8 (-CFSFolder_AdjustStateForProperty@@YAXAEBU_tagpropertykey@@PEAK@Z.c)
 */

__int64 __fastcall CFSFolder::GetColumnState(
        CFSFolder *this,
        const struct _tagpropertykey *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  *a3 = 134752;
  *a4 = 0;
  CFSFolder::_AdjustStateForSlowProperty(a2, a4);
  CFSFolder_AdjustStateForProperty(a2, a4);
  return 0LL;
}
