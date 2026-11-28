/*
 * XREFs of ??_GCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151770
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014D1A8 (--1CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *__fastcall SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::~CCHTQuickIME_IsBeepFeedbackEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
