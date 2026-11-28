/*
 * XREFs of ?GetSpaceUsed@CRecycleBinCleaner@@UEAAJPEA_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x18032DCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHQueryRecycleBinW @ 0x1802C2740 (SHQueryRecycleBinW.c)
 */

__int64 __fastcall CRecycleBinCleaner::GetSpaceUsed(
        const WCHAR *this,
        unsigned __int64 *a2,
        struct IEmptyVolumeCacheCallBack *a3)
{
  HRESULT v6; // eax
  __int64 i64Size; // rcx
  _SHQUERYRBINFO pSHQueryRBInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 )
    return 2147942487LL;
  pSHQueryRBInfo.cbSize = 24;
  v6 = SHQueryRecycleBinW(this + 6, &pSHQueryRBInfo);
  i64Size = 0LL;
  if ( v6 >= 0 )
    i64Size = pSHQueryRBInfo.i64Size;
  *a2 = i64Size;
  if ( a3 )
    ((void (__fastcall *)(struct IEmptyVolumeCacheCallBack *, _QWORD, __int64))a3->lpVtbl->ScanProgress)(a3, *a2, 1LL);
  return 0LL;
}
