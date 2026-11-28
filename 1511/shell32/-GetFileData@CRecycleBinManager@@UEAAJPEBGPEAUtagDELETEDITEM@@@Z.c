/*
 * XREFs of ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x180372EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800238F8 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CRecycleBinManager::GetFileData(
        CRecycleBinManager *this,
        const unsigned __int16 *a2,
        struct tagDELETEDITEM *a3)
{
  int v6; // esi
  struct IRecycleBin *v7; // rdi
  struct IRecycleBin *v9; // [rsp+50h] [rbp+18h] BYREF

  v6 = -2147024809;
  if ( a3 )
  {
    memset_0(a3, 0, 0x20uLL);
    v6 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v9);
    if ( v6 >= 0 )
    {
      v7 = v9;
      v6 = (*(__int64 (__fastcall **)(struct IRecycleBin *, const unsigned __int16 *, struct tagDELETEDITEM *))(*(_QWORD *)v9 + 32LL))(
             v9,
             a2,
             a3);
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v6;
}
