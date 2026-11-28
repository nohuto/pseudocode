/*
 * XREFs of ?Release@CFSFolderPropertyStoreBase@@UEAAKXZ @ 0x180164BD0
 * Callers:
 *     ?Release@CFSFolderPropertyStoreBase@@W7EAAKXZ @ 0x1801820F0 (-Release@CFSFolderPropertyStoreBase@@W7EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSFolderPropertyStoreBase::Release(CFSFolderPropertyStoreBase *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CFSFolderPropertyStoreBase *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
  return v1;
}
