/*
 * XREFs of ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x1800A66F8
 * Callers:
 *     ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C478 (--1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C73C (--1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009CB50 (--_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?s_SubclassProc@CAdminFlowResizeHelper@DataModel@SystemSettings@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A7A60 (-s_SubclassProc@CAdminFlowResizeHelper@DataModel@SystemSettings@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FD010 (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x1801020BC (--1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CJoinCloudDomain@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C8D28 (--1CJoinCloudDomain@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CJoinDomain@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C8DE8 (--1CJoinDomain@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLeaveDomain@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C8EA8 (--1CLeaveDomain@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPCSystemRenamePC@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C9124 (--1CPCSystemRenamePC@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DFB18 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DFC30 (--1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ @ 0x180200378 (--1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ @ 0x180200430 (--1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ @ 0x180200858 (--1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CAddExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x180233694 (--1CAddExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x180233880 (--1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  void *v2; // rcx

  if ( *((_QWORD *)this + 2) )
  {
    SHRemoveWindowSubclass(
      *((_QWORD *)this + 1),
      SystemSettings::DataModel::CAdminFlowResizeHelper::s_SubclassProc,
      0LL);
    v2 = (void *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 1) = 0LL;
    CloseHandle(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
}
