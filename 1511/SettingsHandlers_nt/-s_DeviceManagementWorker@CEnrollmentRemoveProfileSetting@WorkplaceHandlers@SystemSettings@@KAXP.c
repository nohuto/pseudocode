/*
 * XREFs of ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180184670
 * Callers:
 *     <none>
 * Callees:
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801812C8 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x1801836B8 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     Template_qq @ 0x180184740 (Template_qq.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WORK a3)
{
  unsigned int v3; // eax
  __int64 v4; // rcx
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v3 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement((const unsigned __int16 *)a2);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    Template_qq(v4, &CorpDeviceUnmanagementResult, v3);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v5);
}
