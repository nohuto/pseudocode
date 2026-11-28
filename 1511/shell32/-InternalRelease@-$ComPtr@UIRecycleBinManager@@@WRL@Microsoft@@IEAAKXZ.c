/*
 * XREFs of ?InternalRelease@?$ComPtr@UIRecycleBinManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180011CD8
 * Callers:
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x180023640 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800B0610 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IRecycleBinManager>::InternalRelease(CRecycleBinManager **a1)
{
  CRecycleBinManager *v1; // rbx
  unsigned int result; // eax
  unsigned int (__fastcall *v3)(CRecycleBinManager *__hidden); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (__fastcall **)(CRecycleBinManager *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v3 == CRecycleBinManager::Release )
      return CRecycleBinManager::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
