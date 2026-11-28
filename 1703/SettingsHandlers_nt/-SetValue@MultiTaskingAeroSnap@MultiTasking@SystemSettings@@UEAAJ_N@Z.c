/*
 * XREFs of ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801DF740
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___ @ 0x1800F22A8 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b52b92a839c277b8.c)
 *     ??$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DE9A8 (--$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::SetValue(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this,
        char a2)
{
  signed int Error; // ebx
  char v4; // [rsp+38h] [rbp+10h] BYREF

  Error = 0;
  v4 = a2;
  if ( stru_1804099A8.Data4[0] != a2 )
  {
    stru_1804099A8.Data4[0] = stru_1804099A8.Data4[0] == 0;
    if ( SystemParametersInfoW(0x83u, a2 != 0, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___((__int64)SystemSettings::MultiTasking::g_AeroSnapSingleton);
      MultitaskingSettingsTelemetry::AeroSnapSettingChanged<bool &>((bool *)&v4);
    }
  }
  return (unsigned int)Error;
}
