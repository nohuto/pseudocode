/*
 * XREFs of ?Register@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D7FFC
 * Callers:
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D6AF8 (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D83C0 (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FDE24 (--0-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPa.c)
 *     ??0?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FDF00 (--0-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@2.c)
 *     ??0CAddAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE090 (--0CAddAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAddDomainAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE138 (--0CAddDomainAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAddPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE210 (--0CAddPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangeMoreUserSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE330 (--0CChangeMoreUserSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE3E4 (--0CChangePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801FE4D4 (--0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 *     ??0CConnectMSAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE6C0 (--0CConnectMSAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPinList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE98C (--0CPinList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FEBA4 (--0CPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRemovePicturePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FEE10 (--0CRemovePicturePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801FEFC4 (--0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 *     ??0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FF108 (--0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSetupFingerprintPassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FF268 (--0CSetupFingerprintPassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSetupPicturePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FF334 (--0CSetupPicturePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FF3F0 (--0CUserItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FF52C (--0CUserList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserTile@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FF5DC (--0CUserTile@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ @ 0x18021E4F8 (--0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18004D7A8 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 dwindex; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180451420, (__int64)&v9);
  _InterlockedIncrement(&dword_180451448);
  if ( byte_180451480 && qword_180451478 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180451478, (LPDWORD)&dwindex);
  if ( !byte_18045141A && !(_BYTE)word_180451418 )
  {
    if ( (LOBYTE(word_180451418) = 1, !dword_1804513F8)
      || (EventW = qword_180451400) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180451400),
          (qword_180451400 = EventW) == 0LL)
      || (dword_180451490 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::DataModel::g_UserManagerSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180451450, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180451408;
    if ( *(__int64 **)(qword_180451408 + 8) != &qword_180451408 )
      __fastfail(3u);
    *v5 = qword_180451408;
    *(_QWORD *)(a2 + 16) = &qword_180451408;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180451408 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180451448);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::DataModel::g_UserManagerSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
