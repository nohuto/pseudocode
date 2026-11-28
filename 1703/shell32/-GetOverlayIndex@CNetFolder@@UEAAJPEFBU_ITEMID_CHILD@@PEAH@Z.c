/*
 * XREFs of ?GetOverlayIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x180343710
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B504C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180344C08 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 */

__int64 __fastcall CNetFolder::GetOverlayIndex(CNetFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  const struct IDNETRESOURCE *v3; // rax
  int *v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // r10

  v3 = CNetFolder::_IsValidID(a2);
  if ( v3 )
    return (unsigned int)CNetFolder::_GetIconOverlayInfo((CNetFolder *)(v6 - 80), v3, v4, 1u);
  return v5;
}
