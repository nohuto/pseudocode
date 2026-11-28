/*
 * XREFs of ?GetOverlayIconIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803436D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B504C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180344C08 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 */

__int64 __fastcall CNetFolder::GetOverlayIconIndex(CNetFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  const struct IDNETRESOURCE *v3; // rax
  int *v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // r10

  v3 = CNetFolder::_IsValidID(a2);
  if ( v3 )
    return (unsigned int)CNetFolder::_GetIconOverlayInfo((CNetFolder *)(v6 - 80), v3, v4, 2u);
  return v5;
}
