/*
 * XREFs of ?IsItemPlayable@?A0x5fcd5303@@YA_NPEAUIShellItem@@W4tagPERCEIVED@@W4WALK_CB_FLAGS@@@Z @ 0x180271860
 * Callers:
 *     ?FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18026F1C0 (-FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x180272514 (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall `anonymous namespace'::IsItemPlayable(__int64 a1, int a2, int a3)
{
  char v3; // cl
  int v4; // eax
  int v5; // edx
  int v6; // edx

  v3 = 1;
  v4 = 2;
  v5 = a2 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return 0;
      v4 = 4;
    }
  }
  else
  {
    v4 = 1;
  }
  if ( (v4 & a3) == 0 )
    return 0;
  return v3;
}
