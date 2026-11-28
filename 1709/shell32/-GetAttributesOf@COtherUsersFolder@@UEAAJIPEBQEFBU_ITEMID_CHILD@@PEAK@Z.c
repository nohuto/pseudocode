/*
 * XREFs of ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1800AE8B0
 * Callers:
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F5F40 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 * Callees:
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x18002C7D8 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800B0AF0 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802F7430 (-_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetAttributesOf(
        COtherUsersFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  const struct _ITEMID_CHILD **v6; // r15
  int v7; // ebx
  COtherUsersFolder *v8; // rcx
  unsigned int *v9; // r9
  unsigned int v10; // edi
  unsigned int v12; // r14d
  int v13; // ebp

  v6 = a3;
  v7 = 0;
  if ( (unsigned int)IsSelf(a2, a3) )
  {
    v10 = 0;
    if ( (*v9 & 0x100000) != 0 && !(unsigned __int8)IsHomeGroupAvailable() )
      v10 = 0x100000;
    goto LABEL_5;
  }
  v10 = *v9;
  v12 = 0;
  if ( !a2 )
  {
LABEL_5:
    *a4 = v10;
    return (unsigned int)v7;
  }
  while ( v7 >= 0 )
  {
    v13 = *a4;
    v7 = 0;
    if ( (*a4 & 0x1000000) != 0 )
      v7 = COtherUsersFolder::_ValidateItem(v8, *v6);
    if ( v7 >= 0 )
      v10 &= v13 & 0xB0040000;
    ++v12;
    ++v6;
    if ( v12 >= a2 )
    {
      if ( v7 < 0 )
        return (unsigned int)v7;
      goto LABEL_5;
    }
  }
  return (unsigned int)v7;
}
