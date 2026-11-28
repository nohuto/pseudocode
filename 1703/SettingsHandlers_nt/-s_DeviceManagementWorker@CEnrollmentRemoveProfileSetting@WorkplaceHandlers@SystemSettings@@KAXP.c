/*
 * XREFs of ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801AA800
 * Callers:
 *     <none>
 * Callees:
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801A766C (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     Template_qq @ 0x1801AA8D0 (Template_qq.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE a1,
        unsigned __int16 *a2,
        PTP_WORK a3)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  HANDLE ProcessHeap; // rax

  v4 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(a2);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    Template_qq(v5, &CorpDeviceUnmanagementResult, v4);
  if ( a2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a2);
  }
}
