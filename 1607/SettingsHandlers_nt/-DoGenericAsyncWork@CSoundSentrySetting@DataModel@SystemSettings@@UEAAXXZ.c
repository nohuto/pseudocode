/*
 * XREFs of ?DoGenericAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180056FE0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z @ 0x18005485C (--$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSoundSentrySetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CSoundSentrySetting *this)
{
  __int64 v2; // rax
  signed int LastError; // eax
  _DWORD pvParam[8]; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v5[10]; // [rsp+40h] [rbp-28h] BYREF
  signed int v6; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0;
  memset_0(pvParam, 0, 0x38uLL);
  v2 = *((int *)this + 52);
  pvParam[0] = 56;
  pvParam[1] = 1;
  v5[0] = *((_DWORD *)&unk_180326DD8 + 4 * v2);
  if ( SystemParametersInfoW(0x41u, 0x38u, pvParam, 3u) )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x41uLL, 0LL);
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v6 = LastError;
  }
  AccessibilitySettingsTelemetry::SoundSentryChangedSettingModern<unsigned long &,long &>((__int64)v5, (__int64)&v6);
}
