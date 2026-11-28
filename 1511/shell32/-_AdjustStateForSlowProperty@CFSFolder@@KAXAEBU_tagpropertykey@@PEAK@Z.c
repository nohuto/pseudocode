/*
 * XREFs of ?_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z @ 0x1800DE034
 * Callers:
 *     ?IsFastProperty@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@@Z @ 0x18015EE80 (-IsFastProperty@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@@Z.c)
 *     ?GetColumnState@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAK1@Z @ 0x18041F830 (-GetColumnState@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAK1@Z.c)
 *     ?_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x180423CAC (-_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 * Callees:
 *     ?s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z @ 0x180116614 (-s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CFSFolder::_AdjustStateForSlowProperty(const struct _tagpropertykey *a1, unsigned int *a2)
{
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *v3; // rax

  v3 = CFSFolder::s_LookupHelperForKey(a1);
  if ( v3 )
    *a2 |= *((_DWORD *)v3 + 2);
  else
    *a2 |= 0x20060u;
}
