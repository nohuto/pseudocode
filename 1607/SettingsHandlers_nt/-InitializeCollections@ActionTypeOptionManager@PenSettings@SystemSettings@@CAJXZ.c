/*
 * XREFs of ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x1801C2CA4
 * Callers:
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801C2114 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 * Callees:
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x1801C37D8 (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?push_back@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAX$$QEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@Z @ 0x1801C5094 (-push_back@-$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V-$allocator@UPen.c)
 */

__int64 SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections(void)
{
  bool IsOneNoteInstalled; // bl
  const char *v1; // r9
  int v3; // [rsp+28h] [rbp-30h] BYREF
  const wchar_t *v4; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  IsOneNoteInstalled = SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled();
  if ( !SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized )
  {
    SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized = 1;
    try
    {
      v3 = 1;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 5;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 0;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNote";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 3;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 2;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 1;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 5;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 0;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteScreenShot";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 3;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 2;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
        &v3);
      v3 = 1;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v3);
      v3 = 5;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v3);
      v3 = 0;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Cortana";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v3);
      v3 = 3;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v3);
      v3 = 2;
      v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
        &v3);
      if ( IsOneNoteInstalled )
      {
        v3 = 6;
        v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktop";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
          &v3);
        v3 = 6;
        v4 = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktopScreenShot";
        std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::push_back(
          &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
          &v3);
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xAF,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                             v1);
    }
  }
  return 0LL;
}
