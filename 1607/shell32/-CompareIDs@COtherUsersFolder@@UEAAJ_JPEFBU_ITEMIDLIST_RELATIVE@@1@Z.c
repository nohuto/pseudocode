/*
 * XREFs of ?CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18038CEC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18025548C (-_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEA.c)
 *     ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x18038CFE0 (-CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_GetEnumMode@COtherUsersFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18038F204 (-_GetEnumMode@COtherUsersFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __fastcall COtherUsersFolder::CompareIDs(
        COtherUsersFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  enum FOLDER_ENUM_MODE EnumMode; // ebx
  COtherUsersFolder *v9; // rcx
  int PropertyForItem; // edi
  unsigned __int16 v11; // bx
  int v12; // eax
  PROPVARIANT propvar2; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-30h] BYREF

  EnumMode = COtherUsersFolder::_GetEnumMode(this, a3);
  if ( EnumMode == COtherUsersFolder::_GetEnumMode(v9, a4) )
  {
    memset(&propvar1, 0, sizeof(propvar1));
    HIBYTE(v11) = 0;
    PropertyForItem = COtherUsersFolder::_GetPropertyForItem(
                        (COtherUsersFolder *)((char *)this - 24),
                        a3,
                        &PKEY_ParsingName,
                        &propvar1);
    if ( PropertyForItem >= 0 )
    {
      memset(&propvar2, 0, sizeof(propvar2));
      PropertyForItem = COtherUsersFolder::_GetPropertyForItem(
                          (COtherUsersFolder *)((char *)this - 24),
                          a4,
                          &PKEY_ParsingName,
                          &propvar2);
      if ( PropertyForItem >= 0 )
      {
        v12 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        if ( v12 >= 0 )
          LOBYTE(v11) = v12 > 0;
        else
          v11 = -1;
        PropertyForItem = v11;
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  else
  {
    PropertyForItem = 0xFFFF;
  }
  return CompareIDsImpl2(
           PropertyForItem,
           (struct IShellFolder2 *)((unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64)),
           a2,
           a3,
           a4);
}
