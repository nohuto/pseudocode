/*
 * XREFs of ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x180194110
 * Callers:
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180193938 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 * Callees:
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x1801949BC (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180194BC4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CAX_N.c)
 *     ?push_back@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAX$$QEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@Z @ 0x1801956C0 (-push_back@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UPen.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections(void)
{
  bool IsOneNoteInstalled; // di
  unsigned int v1; // ebx
  __int64 v2; // rcx
  const char *v3; // r9
  int v5; // [rsp+28h] [rbp-30h] BYREF
  const wchar_t *v6; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  IsOneNoteInstalled = SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled();
  v1 = 0;
  if ( !SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized )
  {
    SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized = 1;
    try
    {
      v5 = 1;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 5;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 0;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNote";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 3;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 2;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 1;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 5;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 0;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteScreenShot";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 3;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 2;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v5);
      v5 = 1;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v5);
      v5 = 5;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v5);
      v5 = 0;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Cortana";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v5);
      v5 = 3;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v5);
      v5 = 2;
      v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v5);
      if ( IsOneNoteInstalled )
      {
        v5 = 6;
        v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktop";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
          &v5);
        v5 = 6;
        v6 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktopScreenShot";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
          &v5);
      }
      wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::ReportUsageToService(v2);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xC3,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                             v3);
    }
  }
  return v1;
}
