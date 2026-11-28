/*
 * XREFs of ??1?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@QEAA@XZ @ 0x180273DA0
 * Callers:
 *     _CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition_::_1_::dtor$1 @ 0x1801EF23A (_CApplicationManager--_HandleViewCreation_SynchronizeInitialPosition_--_1_--dtor$1.c)
 *     _CApplicationManager::_HandleViewCreation_EnsureApplicationView_::_1_::dtor$2 @ 0x1801EF294 (_CApplicationManager--_HandleViewCreation_EnsureApplicationView_--_1_--dtor$2.c)
 *     _CApplicationManager::_HandleViewCreation_EnsureApplicationView_::_1_::dtor$3 @ 0x1801EF2A0 (_CApplicationManager--_HandleViewCreation_EnsureApplicationView_--_1_--dtor$3.c)
 *     _CApplicationManager::_HandleViewCreation_EnsureApplicationView_::_1_::dtor$4 @ 0x1801EF2AC (_CApplicationManager--_HandleViewCreation_EnsureApplicationView_--_1_--dtor$4.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_COperationWaiter_COperationWaiter__::_1_::dtor$0 @ 0x1801F4B38 (_Microsoft--WRL--Details--MakeAndInitialize_COperationWaiter_COperationWaiter__--_1_--dtor$0.c)
 *     _CIAMGlobals::QueueViewManagementTask__lambda_04a7eef998d7b1b6cf04498891e66b1a____::_1_::dtor$0 @ 0x1801F694D (_CIAMGlobals--QueueViewManagementTask__lambda_04a7eef998d7b1b6cf04498891e66b1a____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<COperationWaiter>::~ComPtr<COperationWaiter>(__int64 *a1, volatile int *a2)
{
  return Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(a1, a2);
}
