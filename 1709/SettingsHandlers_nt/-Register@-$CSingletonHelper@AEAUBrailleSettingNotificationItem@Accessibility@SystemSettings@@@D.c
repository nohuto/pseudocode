/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800632D4
 * Callers:
 *     ??0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001B4CC (--0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001B580 (--0CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001B634 (--0CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005440C (--0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005454C (--0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180054600 (--0CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInstallationSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180054698 (--0CBrailleInstallationSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180054804 (--0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005497C (--0CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180054B74 (--0CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180054BFC (--0CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180057A74 (-CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_stri.c)
 *     ?CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180057F1C (-CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A35E0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_1803B6A60);
  v10 = &stru_1803B6A60;
  _InterlockedIncrement(&dword_1803B6A88);
  if ( byte_1803B6AC0 && hObject )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hObject, (LPDWORD)&dwindex);
  if ( !byte_1803B6A5A && !(_BYTE)word_1803B6A58 )
  {
    LOBYTE(word_1803B6A58) = 1;
    if ( !dword_1803B6A38 )
      goto LABEL_12;
    EventW = hEvent;
    if ( !hEvent )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)hEvent;
      hEvent = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      hEvent = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803B6AD0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Accessibility::g_brailleLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803B6A90);
  v9 = &stru_1803B6A90;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803B6A48;
    if ( *(__int64 **)(qword_1803B6A48 + 8) != &qword_1803B6A48 )
      __fastfail(3u);
    *v6 = qword_1803B6A48;
    *(_QWORD *)(a2 + 16) = &qword_1803B6A48;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803B6A48 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803B6A88);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&SystemSettings::Accessibility::g_brailleLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
