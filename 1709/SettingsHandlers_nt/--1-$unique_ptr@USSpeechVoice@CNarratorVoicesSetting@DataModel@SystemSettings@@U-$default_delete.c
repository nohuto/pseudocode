/*
 * XREFs of ??1?$unique_ptr@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18007B7AC
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$3 @ 0x18007DE3B (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$12 @ 0x18007DEBD (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$12.c)
 * Callees:
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18007BA30 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>(
        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **a1,
        unsigned int a2)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v2, a2);
  return result;
}
