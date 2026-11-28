/*
 * XREFs of ?IsFastProperty@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@@Z @ 0x18015EE80
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z @ 0x1800DE034 (-_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z.c)
 */

__int64 __fastcall CFSFolder::IsFastProperty(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3)
{
  unsigned int v4; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  CFSFolder::_AdjustStateForSlowProperty(a3, &v4);
  return ((unsigned __int8)v4 >> 5) & 1;
}
