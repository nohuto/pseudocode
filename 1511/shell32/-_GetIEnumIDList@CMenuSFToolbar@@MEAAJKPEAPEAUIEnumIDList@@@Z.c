/*
 * XREFs of ?_GetIEnumIDList@CMenuSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x180556B40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetIEnumIDList(IUnknown *this, int a2, IUnknown **a3)
{
  int v5; // ebx

  v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, _QWORD, IUnknown **))this[27].lpVtbl->QueryInterface
        + 4))(
         this[27].lpVtbl,
         0LL,
         a2 | 0x1000u,
         a3);
  if ( v5 >= 0 )
    IUnknown_SetSite(*a3, this + 48);
  return (unsigned int)v5;
}
