/*
 * XREFs of ?QueryCachedObject@CCachedSTAObject@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180024CD4
 * Callers:
 *     CachedSTAObject_QueryInterface @ 0x1800A8930 (CachedSTAObject_QueryInterface.c)
 * Callees:
 *     ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180024160 (-QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AF930 (-QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CCachedSTAObject::QueryCachedObject(CCachedSTAObject *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(CRecycleBinManager *__hidden, const struct _GUID *, void **); // rbx
  __int64 (__fastcall *v4)(CRecycleBinManager *__hidden, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(CRecycleBinManager *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 4);
  if ( !v3 )
    return 1;
  v4 = **v3;
  if ( v4 == CRecycleBinManager::QueryInterface )
    return CRecycleBinManager::QueryInterface(*((CRecycleBinManager **)this + 4), a2, a3);
  if ( (char *)v4 == (char *)CThumbnailAdornerFactory::QueryInterface )
    return CThumbnailAdornerFactory::QueryInterface(*((CThumbnailAdornerFactory **)this + 4), a2, a3);
  return v4(*((CRecycleBinManager **)this + 4), a2, a3);
}
