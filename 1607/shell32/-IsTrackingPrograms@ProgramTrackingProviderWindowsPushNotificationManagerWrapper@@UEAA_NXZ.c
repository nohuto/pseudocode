/*
 * XREFs of ?IsTrackingPrograms@ProgramTrackingProviderWindowsPushNotificationManagerWrapper@@UEAA_NXZ @ 0x180097BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall ProgramTrackingProviderWindowsPushNotificationManagerWrapper::IsTrackingPrograms(
        ProgramTrackingProviderWindowsPushNotificationManagerWrapper *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"Start_TrackProgs",
           1);
}
