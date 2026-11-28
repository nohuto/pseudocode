/*
 * XREFs of ?HandleNotification@CDisplayDataSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1800BEBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4FFC (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 */

void __fastcall CDisplayDataSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF
  unsigned int *v5; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 26 )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(a2 + 24), -1, L"ConvertibleSlateMode", -1, 1) == 2
      || CompareStringOrdinal(*(LPCWCH *)(a2 + 24), -1, L"SystemDockMode", -1, 1) == 2 )
    {
      v4 = 6;
      v5 = (unsigned int *)&v4;
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        a1 - 216,
        &v5);
    }
  }
  else if ( (*(_DWORD *)(a2 + 8) == 126 || *(_DWORD *)(a2 + 8) == 537) && !*(_BYTE *)(a1 + 56) )
  {
    CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)(a1 - 216));
  }
}
