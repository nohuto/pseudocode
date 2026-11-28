/*
 * XREFs of ??1?$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@QEAA@XZ @ 0x180273B04
 * Callers:
 *     _CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition_::_1_::dtor$0 @ 0x1801EF22E (_CApplicationManager--_HandleViewCreation_SynchronizeInitialPosition_--_1_--dtor$0.c)
 *     _CApplicationManager::HandleInitialPosition_::_1_::dtor$1 @ 0x1801EF758 (_CApplicationManager--HandleInitialPosition_--_1_--dtor$1.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::_CImmersiveWindowCollection_::_1_::dtor$1 @ 0x1801F21CF (_CImmersiveApp--CImmersiveWindowCollection--_CImmersiveWindowCollection_--_1_--dtor$1.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::CImmersiveWindowCollection_::_1_::dtor$1 @ 0x1801F2246 (_CImmersiveApp--CImmersiveWindowCollection--CImmersiveWindowCollection_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationPresentationLayer>::~ComPtr<IApplicationPresentationLayer>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationPresentationLayer>::InternalRelease(a1);
}
