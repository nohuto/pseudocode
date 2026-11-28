/*
 * XREFs of ?_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x180097EA8
 * Callers:
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180097C10 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::_PackageInExceptionList(
        SystemSettings::DataModel::CBackgroundAppsAppList *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 i; // rdi

  v2 = *((_QWORD *)this + 10);
  v3 = 0;
  if ( *(int *)(v2 + 32) <= 0 )
    return 0;
  for ( i = 0LL; _wcsicmp(*(const wchar_t **)(i + *(_QWORD *)(v2 + 24)), a2); i += 8LL )
  {
    v2 = *((_QWORD *)this + 10);
    if ( ++v3 >= *(_DWORD *)(v2 + 32) )
      return 0;
  }
  return 1;
}
