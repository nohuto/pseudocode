/*
 * XREFs of ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180523468
 * Callers:
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805269D0 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180527D90 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuData::GetSubMenu(CMenuData *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  IUnknown *v4; // rcx

  *a4 = 0LL;
  v4 = (IUnknown *)*((_QWORD *)this + 4);
  if ( !v4 )
    return -2147467262;
  if ( a2 )
    return IUnknown_QueryService(v4, a2, a3, a4);
  return ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v4->lpVtbl->QueryInterface)(v4, a3, a4);
}
