/*
 * XREFs of ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801993B4
 * Callers:
 *     ?GetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAA_NXZ @ 0x180198C90 (-GetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019ADB0 (-get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(
        _RTL_CRITICAL_SECTION *this)
{
  bool v1; // bl
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  EnterCriticalSection(&stru_1803BBF40);
  v3 = &stru_1803BBF40;
  v1 = (_DWORD)qword_1803BBF68 != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return v1;
}
