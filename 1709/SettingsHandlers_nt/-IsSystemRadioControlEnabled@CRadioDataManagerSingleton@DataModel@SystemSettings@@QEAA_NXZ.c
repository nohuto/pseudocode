/*
 * XREFs of ?IsSystemRadioControlEnabled@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180199378
 * Callers:
 *     ?SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18019A200 (-SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsEnabled@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019AD70 (-get_IsEnabled@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioControlEnabled(
        _RTL_CRITICAL_SECTION *this)
{
  bool v1; // bl
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  EnterCriticalSection(&stru_1803BBF40);
  v3 = &stru_1803BBF40;
  v1 = HIDWORD(qword_1803BBF68) != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return v1;
}
