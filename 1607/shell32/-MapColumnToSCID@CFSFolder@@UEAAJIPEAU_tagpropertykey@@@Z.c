/*
 * XREFs of ?MapColumnToSCID@CFSFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18043C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?MapColumnToSCIDFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_tagpropertykey@@@Z @ 0x18036DFEC (-MapColumnToSCIDFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_tagpropertyk.c)
 *     ?_EnsureMetadataList@CFSFolder@@IEAAJXZ @ 0x18043E4EC (-_EnsureMetadataList@CFSFolder@@IEAAJXZ.c)
 */

__int64 __fastcall CFSFolder::MapColumnToSCID(
        struct IPropertyDescriptionList **this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int v6; // r9d

  if ( a2 >= 0x23 )
  {
    v6 = CFSFolder::_EnsureMetadataList((CFSFolder *)(this - 6));
    if ( v6 >= 0 )
      return (unsigned int)MapColumnToSCIDFromPropertyDescriptionList(this[72], a2, a3);
  }
  else
  {
    _mm_lfence();
    v6 = 0;
    *a3 = **(&off_1805D9FC0 + 2 * a2);
  }
  return (unsigned int)v6;
}
