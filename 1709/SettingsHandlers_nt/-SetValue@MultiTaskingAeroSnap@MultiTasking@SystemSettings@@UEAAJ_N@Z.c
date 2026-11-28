/*
 * XREFs of ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801B29E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180076870 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ??$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801B1768 (--$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::SetValue(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this,
        unsigned __int8 a2)
{
  signed int Error; // ebx
  unsigned __int8 v4; // [rsp+38h] [rbp+10h] BYREF

  Error = 0;
  v4 = a2;
  if ( stru_1803BC758.Data4[0] != a2 )
  {
    stru_1803BC758.Data4[0] = stru_1803BC758.Data4[0] == 0;
    if ( SystemParametersInfoW(0x83u, a2, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::MultiTasking::g_AeroSnapSingleton);
      MultitaskingSettingsTelemetry::AeroSnapSettingChanged<bool &>((bool *)&v4);
    }
  }
  return (unsigned int)Error;
}
