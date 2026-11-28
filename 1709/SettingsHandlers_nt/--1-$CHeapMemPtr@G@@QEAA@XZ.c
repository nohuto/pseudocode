/*
 * XREFs of ??1?$CHeapMemPtr@G@@QEAA@XZ @ 0x18017BB28
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker_::_1_::dtor$0 @ 0x180180C27 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--s_DeviceManagementWorker_--.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$0 @ 0x180183368 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$7 @ 0x18018391E (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall CHeapMemPtr<unsigned short>::~CHeapMemPtr<unsigned short>(void **a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
