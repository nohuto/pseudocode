/*
 * XREFs of ?_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x18041B004
 * Callers:
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180419E90 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18041B978 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_CompareAttributes(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE *a3)
{
  unsigned __int16 v4; // bx
  int PropertyForItem; // edi
  int v7; // eax
  PROPVARIANT propvar2; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-40h] BYREF

  HIBYTE(v4) = 0;
  propvar1.vt = 0;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a2, &PKEY_SFGAOFlags, &propvar1);
  if ( PropertyForItem >= 0 )
  {
    propvar2.vt = 0;
    PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem(this, a3, &PKEY_SFGAOFlags, &propvar2);
    if ( PropertyForItem >= 0 )
    {
      v7 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
      if ( v7 >= 0 )
        LOBYTE(v4) = v7 > 0;
      else
        v4 = -1;
      PropertyForItem = v4;
    }
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyForItem;
}
