/*
 * XREFs of ?s_DeviceManagementWorker@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180184630
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x1801836B8 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     ?SyncManagement@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180183ED0 (-SyncManagement@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WORK a3)
{
  void *v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::SyncManagement((const unsigned __int16 *)a2);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v3);
}
