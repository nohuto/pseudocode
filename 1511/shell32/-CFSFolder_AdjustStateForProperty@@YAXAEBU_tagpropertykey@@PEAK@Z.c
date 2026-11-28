/*
 * XREFs of ?CFSFolder_AdjustStateForProperty@@YAXAEBU_tagpropertykey@@PEAK@Z @ 0x18041E6C8
 * Callers:
 *     ?CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x18041E618 (-CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?GetColumnState@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAK1@Z @ 0x18041F830 (-GetColumnState@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAK1@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18023F2C8 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 */

void __fastcall CFSFolder_AdjustStateForProperty(const struct _tagpropertykey *a1, unsigned int *a2)
{
  if ( (unsigned int)operator==((__int64)a1, (__int64)&PKEY_FileAttributes) && (unsigned int)IsOS_OS_SERVERADMINUI() )
    *a2 |= 0x10u;
  if ( (unsigned int)operator==((__int64)a1, (__int64)&PKEY_ItemType) )
    *a2 |= 0x400u;
  else
    *a2 |= 0x200u;
}
