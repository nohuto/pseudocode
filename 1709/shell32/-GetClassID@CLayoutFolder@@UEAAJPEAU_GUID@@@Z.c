/*
 * XREFs of ?GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z @ 0x180297250
 * Callers:
 *     ?GetClassID@CLayoutFolder@@WBA@EAAJPEAU_GUID@@@Z @ 0x180116620 (-GetClassID@CLayoutFolder@@WBA@EAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180180C50 (-GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x180298F44 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::GetClassID(CLayoutFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
    *a2 = *(struct _GUID *)((char *)this + 648);
  return result;
}
