/*
 * XREFs of ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x180085CD4
 * Callers:
 *     ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18007B420 (--1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007B630 (--1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007BA10 (--_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?s_SubclassProc@CAdminFlowResizeHelper@DataModel@SystemSettings@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180087050 (-s_SubclassProc@CAdminFlowResizeHelper@DataModel@SystemSettings@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F5B74 (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FA970 (--1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCJoinCloudDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180198250 (--_GCJoinCloudDomain@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECJoinDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180198320 (--_ECJoinDomain@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLeaveDomain@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801983F0 (--_ECLeaveDomain@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCPCSystemRenamePC@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180198580 (--_GCPCSystemRenamePC@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4650 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4754 (--1CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D488C (--1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4930 (--1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4C54 (--1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x1801FC0AC (--1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAddExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801FC230 (--_ECAddExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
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
