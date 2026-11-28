/*
 * XREFs of ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180180BD0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qq @ 0x180029990 (McTemplateU0qq.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x18017D1CC (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE a1,
        unsigned __int16 *a2,
        PTP_WORK a3)
{
  int v4; // eax
  __int64 v5; // rcx
  HANDLE ProcessHeap; // rax

  v4 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement(a2);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    McTemplateU0qq(v5, &CorpDeviceUnmanagementResult, v4);
  if ( a2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a2);
  }
}
