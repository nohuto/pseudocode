/*
 * XREFs of ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z @ 0x1800BBA50
 * Callers:
 *     ??$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@AEBW4DisplayPageActionId@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayPageActionHandler@DataModel@SystemSettings@@@12@AEBW4DisplayPageActionId@DataModel@SystemSettings@@@Z @ 0x1800B9CB0 (--$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@AEBW4DisplayPageActionId@23@@Detail.c)
 * Callees:
 *     ??0CData@CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@23@@Z @ 0x1800098A0 (--0CData@CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@23@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BE87C (-AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801FD678 (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::CDisplayPageActionHandler(__int64 a1, int a2)
{
  char v4; // si
  CDisplayDataSingleton *v5; // rcx
  bool v6; // zf
  _RTL_CRITICAL_SECTION *v8; // [rsp+60h] [rbp+18h] BYREF

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)a1);
  *(_QWORD *)(a1 + 192) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 208) = a1 + 200;
  *(_QWORD *)(a1 + 200) = a1 + 200;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CDisplayPageActionHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_QWORD *)(a1 + 192) = &SystemSettings::DataModel::CDisplayPageActionHandler::`vftable';
  SystemSettings::DataModel::CDisplayPageActionHandler::CData::CData(a1 + 224, a2);
  v4 = 1;
  *(_BYTE *)(a1 + 256) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(&g_DisplayDataSingleton);
  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v8);
  *(_QWORD *)(a1 + 64) = a1 + 224;
  if ( a2 > 0 )
  {
    if ( a2 <= 2 )
    {
      if ( !byte_1803A1B78 || !CDisplayDataSingleton::AreChangesPending(v5) )
        goto LABEL_11;
      v6 = byte_1803A1BE2 == 0;
      goto LABEL_10;
    }
    if ( a2 <= 4 )
    {
      if ( !byte_1803A1B78 || !CDisplayDataSingleton::AreChangesPending(v5) )
        goto LABEL_11;
      v6 = (_BYTE)word_1803A1BE8 == 0;
LABEL_10:
      if ( v6 )
      {
LABEL_12:
        *(_BYTE *)(a1 + 256) = v4;
        goto LABEL_13;
      }
LABEL_11:
      v4 = 0;
      goto LABEL_12;
    }
  }
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return a1;
}
