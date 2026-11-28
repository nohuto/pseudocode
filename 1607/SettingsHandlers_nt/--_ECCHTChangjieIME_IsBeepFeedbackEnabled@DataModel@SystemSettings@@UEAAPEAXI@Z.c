/*
 * XREFs of ??_ECCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801515B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014C568 (--1CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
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
