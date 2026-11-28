/*
 * XREFs of ?GetIDListFilters@CItemStoreFilter@@UEAAJPEAPEAUIObjectCollection@@@Z @ 0x180115500
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStoreFilter::GetIDListFilters(RTL_SRWLOCK *this, struct IObjectCollection **a2)
{
  RTL_SRWLOCK *v2; // rbp
  struct IObjectCollection *Ptr; // rdi

  v2 = this + 4;
  AcquireSRWLockShared(this + 4);
  Ptr = (struct IObjectCollection *)this[5].Ptr;
  *a2 = Ptr;
  if ( Ptr )
    ((void (__fastcall *)(struct IObjectCollection *))Ptr->lpVtbl->AddRef)(Ptr);
  ReleaseSRWLockShared(v2);
  return *a2 == 0LL ? 0x80004005 : 0;
}
