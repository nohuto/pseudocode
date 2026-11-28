/*
 * XREFs of ??1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ @ 0x18007B964
 * Callers:
 *     _SystemSettings::DataModel::CMbnPinSetting::HandleNotification_::_1_::dtor$0 @ 0x18007DFC8 (_SystemSettings--DataModel--CMbnPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification_::_1_::dtor$0 @ 0x18007E120 (_SystemSettings--DataModel--CMbnUnblockPinError--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::HandleNotification_::_1_::dtor$0 @ 0x18007E208 (_SystemSettings--DataModel--CMbnUnblockPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification_::_1_::dtor$0 @ 0x18007E656 (_SystemSettings--DataModel--CSubsidyUnlockSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnPinListAvailable_::_1_::dtor$2 @ 0x1800B4C46 (_SystemSettings--DataModel--CSimPinEventListener--OnPinListAvailable_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify_::_1_::dtor$2 @ 0x1800B5F9A (_SystemSettings--DataModel--CSimPinEventListener--_CreateEventDataAndNotify_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::MbnSimPinEventData::~MbnSimPinEventData(
        SystemSettings::DataModel::MbnSimPinEventData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
