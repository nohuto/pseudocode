/*
 * XREFs of ?GetValue@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800124A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::GetValue(
        SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 13LL);
}
