/*
 * XREFs of ??1?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@UEAA@XZ @ 0x18028C8A8
 * Callers:
 *     _CApplicationManager::CApplicationManager_::_1_::dtor$18 @ 0x1801EFAD8 (_CApplicationManager--CApplicationManager_--_1_--dtor$18.c)
 *     ??1CActivationBasedAppAndGlomCollection@@UEAA@XZ @ 0x18028CB60 (--1CActivationBasedAppAndGlomCollection@@UEAA@XZ.c)
 *     _CActivationBasedAppAndGlomCollection::_CActivationBasedAppAndGlomCollection_::_1_::dtor$0 @ 0x18028CBF0 (_CActivationBasedAppAndGlomCollection--_CActivationBasedAppAndGlomCollection_--_1_--dtor$0.c)
 *     ??1CApplicationManager@@MEAA@XZ @ 0x18028CC48 (--1CApplicationManager@@MEAA@XZ.c)
 *     _CApplicationManager::_CApplicationManager_::_1_::dtor$18 @ 0x18028D1B1 (_CApplicationManager--_CApplicationManager_--_1_--dtor$18.c)
 *     ??_E?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@UEAAPEAXI@Z @ 0x18028DA50 (--_E-$CActivationBasedCollection@V-$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@UEA.c)
 *     ??1CImmersiveWindowManager@@MEAA@XZ @ 0x180294D9C (--1CImmersiveWindowManager@@MEAA@XZ.c)
 *     _CImmersiveWindowManager::_CImmersiveWindowManager_::_1_::dtor$1 @ 0x180294E8A (_CImmersiveWindowManager--_CImmersiveWindowManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::~CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>(
        _QWORD *a1)
{
  *a1 = &CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::`vftable';
  CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::RemoveAll((__int64)(a1 + 1));
}
