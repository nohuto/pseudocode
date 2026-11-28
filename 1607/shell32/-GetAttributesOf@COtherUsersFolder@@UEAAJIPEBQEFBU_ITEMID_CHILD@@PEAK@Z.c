/*
 * XREFs of ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18009DF40
 * Callers:
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18038E4D0 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 * Callees:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18009E130 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1800A0A54 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18038FA74 (-_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetAttributesOf(
        COtherUsersFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  const struct _ITEMID_CHILD **v6; // r14
  unsigned int v7; // edi
  COtherUsersFolder *v8; // rcx
  unsigned int *v9; // r9
  unsigned int v10; // ebx
  unsigned int v12; // ebp
  int v13; // eax
  unsigned int v14; // r15d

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
  if ( a2 )
  {
    while ( 1 )
    {
      if ( (v7 & 0x80000000) != 0 )
        return v7;
      v13 = 0;
      v14 = *a4 & 0xB0040000;
      if ( (*a4 & 0x1000000) == 0 )
        break;
      v13 = COtherUsersFolder::_ValidateItem(v8, *v6);
      v7 = v13;
      if ( v13 >= 0 )
        goto LABEL_12;
LABEL_13:
      ++v12;
      ++v6;
      if ( v12 >= a2 )
      {
        if ( v13 < 0 )
          return v7;
        goto LABEL_5;
      }
    }
    v7 = 0;
LABEL_12:
    v10 &= v14;
    goto LABEL_13;
  }
LABEL_5:
  *a4 = v10;
  return v7;
}
