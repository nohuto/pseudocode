/*
 * XREFs of ??0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180007230
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyAccountInfoGlobalToggleSingleton__ @ 0x1800017A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyAccountInfoGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCalendarGlobalToggleSingleton__ @ 0x1800017D0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCalendarGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCallHistoryGlobalToggleSingleton__ @ 0x180001800 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCallHistoryGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyContactsGlobalToggleSingleton__ @ 0x180001830 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyContactsGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyEmailGlobalToggleSingleton__ @ 0x180001880 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyEmailGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyLocationGlobalToggleSingleton__ @ 0x1800018B0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyLocationGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMessagingGlobalToggleSingleton__ @ 0x1800018E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyMessagingGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMicrophoneGlobalToggleSingleton__ @ 0x180001910 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyMicrophoneGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyRadiosGlobalToggleSingleton__ @ 0x180001940 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyRadiosGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyWebcamGlobalToggleSingleton__ @ 0x180001970 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyWebcamGlobalToggleSingleton__.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
char *__fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton(
        char *CallbackContext,
        wchar_t *String1)
{
  HMODULE Library; // rax

  *(_QWORD *)CallbackContext = &SystemSettings::DataModel::CSingletonHelper<bool>::`vftable';
  *((_DWORD *)CallbackContext + 2) = 0;
  *((_QWORD *)CallbackContext + 2) = 0LL;
  *((_WORD *)CallbackContext + 20) = 0;
  CallbackContext[42] = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(CallbackContext + 48), 0, 0);
  *((_DWORD *)CallbackContext + 22) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(CallbackContext + 96), 0, 0);
  *((_QWORD *)CallbackContext + 17) = 0LL;
  CallbackContext[144] = 0;
  *((_QWORD *)CallbackContext + 19) = 0LL;
  *((_DWORD *)CallbackContext + 40) = -2147418113;
  *((_QWORD *)CallbackContext + 4) = CallbackContext + 24;
  *((_QWORD *)CallbackContext + 3) = CallbackContext + 24;
  *(_QWORD *)CallbackContext = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  *((_QWORD *)CallbackContext + 22) = String1;
  CallbackContext[184] = 0;
  *((_QWORD *)CallbackContext + 24) = 0LL;
  *((_QWORD *)CallbackContext + 25) = 0LL;
  if ( !_wcsicmp(String1, L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)CallbackContext + 21,
      WNF_ENTR_SYSTEM_POLICY_VALUE_CHANGED,
      0,
      SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback,
      CallbackContext,
      0LL,
      0,
      0);
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  *((_QWORD *)CallbackContext + 24) = Library;
  if ( Library )
    *((_QWORD *)CallbackContext + 25) = GetProcAddress(Library, "PolicyManager_GetSystemPolicy_AllowLocation");
  return CallbackContext;
}
