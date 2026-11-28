/*
 * XREFs of ?Register@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AA87C
 * Callers:
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A91E8 (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801AAC50 (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D2C10 (--0-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPa.c)
 *     ??0?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D2CD4 (--0-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@2.c)
 *     ??0CAddAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D2F08 (--0CAddAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAddDomainAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D2F9C (--0CAddDomainAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAddPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D305C (--0CAddPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangeMoreUserSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D30FC (--0CChangeMoreUserSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3198 (--0CChangePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801D3274 (--0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 *     ??0CConnectMSAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3434 (--0CConnectMSAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPinList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D35E0 (--0CPinList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D37DC (--0CPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRemovePicturePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3A04 (--0CRemovePicturePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801D3A98 (--0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 *     ??0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3BC8 (--0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSetupFingerprintPassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3D14 (--0CSetupFingerprintPassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSetupPicturePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3DC8 (--0CSetupPicturePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3E6C (--0CUserItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3F90 (--0CUserList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserTile@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D402C (--0CUserTile@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801F133C (--0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18001ABA0 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A5890, (__int64)&v9);
  _InterlockedIncrement(&dword_1803A58B8);
  if ( byte_1803A58F0 && qword_1803A58E8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A58E8, (LPDWORD)&dwindex);
  if ( !byte_1803A588A && !(_BYTE)word_1803A5888 )
  {
    if ( (LOBYTE(word_1803A5888) = 1, !dword_1803A5868)
      || (EventW = qword_1803A5870) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803A5870),
          (qword_1803A5870 = EventW) == 0LL)
      || (dword_1803A5900 = -2147483638,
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A58C0, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_1803A5878;
    *v5 = qword_1803A5878;
    *(_QWORD *)(a2 + 16) = &qword_1803A5878;
    if ( *(__int64 **)(v6 + 8) != &qword_1803A5878 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_1803A5878 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803A58B8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::DataModel::g_UserManagerSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
