/*
 * XREFs of ??0CEnumChildIDListOverItemCollection@@QEAA@PEAUIObjectCollection@@@Z @ 0x1802A81A4
 * Callers:
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A8F58 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CEnumChildIDListOverItemCollection *__fastcall CEnumChildIDListOverItemCollection::CEnumChildIDListOverItemCollection(
        CEnumChildIDListOverItemCollection *this,
        struct IObjectCollection *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CEnumChildIDListOverItemCollection::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IObjectCollection *))a2->lpVtbl->AddRef)(a2);
  return this;
}
