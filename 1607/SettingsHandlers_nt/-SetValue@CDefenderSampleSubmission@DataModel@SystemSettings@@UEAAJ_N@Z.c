/*
 * XREFs of ?SetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1802322B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?AutomaticSampleSubmissionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180230588 (-AutomaticSampleSubmissionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?AutomaticSampleSubmissionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1802305F8 (-AutomaticSampleSubmissionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderSampleSubmission::SetValue(
        SystemSettings::DataModel::CDefenderSampleSubmission *this,
        char a2,
        const unsigned __int16 *a3)
{
  int v3; // ebx
  const WCHAR *v5; // rdx

  v3 = 0;
  if ( *((_DWORD *)this + 50) )
  {
    v5 = (const WCHAR *)L"Defender SubmitSamplesConsent 1";
    if ( !a2 )
      v5 = (const WCHAR *)&stru_1803BD9C0;
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, v5, a3);
    if ( v3 >= 0 )
    {
      if ( a2 )
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::AutomaticSampleSubmissionON();
      else
        SystemSettings::DataModel::DefenderPCSettingsTelemetry::AutomaticSampleSubmissionOFF();
    }
  }
  return (unsigned int)v3;
}
