/*
 * XREFs of ?HandleNotification@CDisplayDataSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1800C2270
 * Callers:
 *     <none>
 * Callees:
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C9590 (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

void __fastcall CDisplayDataSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF
  int *v5; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 26 )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(a2 + 24), -1, L"ConvertibleSlateMode", -1, 1) == 2
      || CompareStringOrdinal(*(LPCWCH *)(a2 + 24), -1, L"SystemDockMode", -1, 1) == 2 )
    {
      v4 = 6;
      v5 = &v4;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
        a1 - 216,
        &v5);
    }
  }
  else if ( (*(_DWORD *)(a2 + 8) == 126 || *(_DWORD *)(a2 + 8) == 537) && !*(_BYTE *)(a1 + 56) )
  {
    CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)(a1 - 216));
  }
}
