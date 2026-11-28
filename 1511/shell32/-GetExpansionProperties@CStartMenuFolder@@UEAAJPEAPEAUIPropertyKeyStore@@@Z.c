/*
 * XREFs of ?GetExpansionProperties@CStartMenuFolder@@UEAAJPEAPEAUIPropertyKeyStore@@@Z @ 0x1805A4CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolder::GetExpansionProperties(CStartMenuFolder *this, struct IPropertyKeyStore **a2)
{
  if ( (dword_18070FD2C & 1) == 0 )
  {
    dword_18070FD2C |= 1u;
    *(PROPERTYKEY *)byte_18070FBA0 = PKEY_ItemNameDisplay;
    xmmword_18070FBB4 = PKEY_Tile_LongDisplayName;
    dword_18070FBC4 = 11;
    *(PROPERTYKEY *)byte_18070FBC8 = PKEY_ItemNameSortOverride;
    *(PROPERTYKEY *)byte_18070FBDC = PKEY_Keywords;
  }
  return PSCreatePropertyKeyStore(byte_18070FBA0, 4LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, a2);
}
