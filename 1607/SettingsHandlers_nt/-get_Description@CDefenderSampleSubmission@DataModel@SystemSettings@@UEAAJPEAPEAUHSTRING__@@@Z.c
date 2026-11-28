/*
 * XREFs of ?get_Description@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180232440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderSampleSubmission::get_Description(
        SystemSettings::DataModel::CDefenderSampleSubmission *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (const WCHAR *)L"SystemSettings_WindowsDefender_SampleSubmissionDescription",
           a2,
           a3);
}
