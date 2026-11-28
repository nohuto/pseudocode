/*
 * XREFs of ??_ECCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013AB20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180136E14 (--1CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *__fastcall SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::~CCHTChangjieIME_IsBeepFeedbackEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
