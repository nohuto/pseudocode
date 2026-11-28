/*
 * XREFs of ?GetSubMenu@CMenuStaticData@CMenuStaticToolbar@@QEAAJPEBU_GUID@@AEBU3@PEAPEAX@Z @ 0x180559E10
 * Callers:
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18055ACC0 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CMenuStaticToolbar::CMenuStaticData::GetSubMenu(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( !*this )
    return -2147467262;
  if ( a2 )
    return IUnknown_QueryService(*this, a2, a3, a4);
  return ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))(*this)->lpVtbl->QueryInterface)(
           *this,
           a3,
           a4);
}
