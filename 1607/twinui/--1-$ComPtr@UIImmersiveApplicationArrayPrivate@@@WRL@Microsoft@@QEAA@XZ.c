/*
 * XREFs of ??1?$ComPtr@UIImmersiveApplicationArrayPrivate@@@WRL@Microsoft@@QEAA@XZ @ 0x180273D84
 * Callers:
 *     _CApplicationManager::GetImmersiveApplicationArraySafe_::_1_::dtor$0 @ 0x1801EF5D2 (_CApplicationManager--GetImmersiveApplicationArraySafe_--_1_--dtor$0.c)
 *     _CImmersiveWindowManager::Set_::_1_::dtor$0 @ 0x1801FB5ED (_CImmersiveWindowManager--Set_--_1_--dtor$0.c)
 *     _CApplicationManager::GetRunningApplicationsFromPackageId_::_1_::dtor$0 @ 0x18028F14C (_CApplicationManager--GetRunningApplicationsFromPackageId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveApplicationArrayPrivate>::~ComPtr<IImmersiveApplicationArrayPrivate>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IImmersiveApplicationArrayPrivate>::InternalRelease(a1);
}
