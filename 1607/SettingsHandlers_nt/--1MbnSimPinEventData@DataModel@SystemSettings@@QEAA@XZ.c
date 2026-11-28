/*
 * XREFs of ??1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ @ 0x18009CAA0
 * Callers:
 *     _SystemSettings::DataModel::CMbnPinSetting::HandleNotification_::_1_::dtor$0 @ 0x18009EE78 (_SystemSettings--DataModel--CMbnPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification_::_1_::dtor$0 @ 0x18009EFD0 (_SystemSettings--DataModel--CMbnUnblockPinError--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::HandleNotification_::_1_::dtor$0 @ 0x18009F0B8 (_SystemSettings--DataModel--CMbnUnblockPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification_::_1_::dtor$0 @ 0x18009F4E6 (_SystemSettings--DataModel--CSubsidyUnlockSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnSimPinEventData_::_Notify__lambda_ffd8948a9b74a48bdddea8800f0c2129____::_1_::dtor$2 @ 0x1800B4D67 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--MbnSimPinEv_ea_1800B4D67.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnPinListAvailable_::_1_::dtor$2 @ 0x1800B5CC6 (_SystemSettings--DataModel--CSimPinEventListener--OnPinListAvailable_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify_::_1_::dtor$2 @ 0x1800B6EE5 (_SystemSettings--DataModel--CSimPinEventListener--_CreateEventDataAndNotify_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::MbnSimPinEventData::~MbnSimPinEventData(
        SystemSettings::DataModel::MbnSimPinEventData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
