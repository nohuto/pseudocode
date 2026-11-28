/*
 * XREFs of ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAA@XZ @ 0x1801A5F4C
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke_::_1_::dtor$0 @ 0x1801A9697 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--Invoke_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke_::_1_::dtor$1 @ 0x1801A96A3 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke_::_1_::dtor$2 @ 0x1801A96AF (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--Invoke_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke_::_1_::dtor$3 @ 0x1801A96BB (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--Invoke_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke_::_1_::dtor$4 @ 0x1801A96C7 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--Invoke_--_1_--dtor$4.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker_::_1_::dtor$0 @ 0x1801AA857 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--s_DeviceManagementWorker_--.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$0 @ 0x1801AD107 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$3 @ 0x1801AD12B (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$4 @ 0x1801AD137 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$4.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$7 @ 0x1801AD72B (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$7.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$11 @ 0x1801AD75D (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$11.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$12 @ 0x1801AD769 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>(
        void **a1)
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
