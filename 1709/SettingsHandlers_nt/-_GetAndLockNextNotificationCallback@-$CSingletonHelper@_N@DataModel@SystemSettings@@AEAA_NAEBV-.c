/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180182114
 * Callers:
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18002794C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&___ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x180052F14 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180076870 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x180077C98 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x1800AB384 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::NotificationsDataModel::TrayScaInfo_____ptr64_::_Notify__lambda_400e76bd42d221d2a9881a5cba04906b___ @ 0x1800B6644 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--NotificationsDataModel--TrayScaInfo_.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___ @ 0x1800D0188 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b52b92a839c277b8.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___ @ 0x18011FD10 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_1e2cd33589d3a08fef998b5ffec54cd0___ @ 0x180137F90 (SystemSettings--DataModel--CSingletonHelper_LanguageFeaturesOnDemandNotificationData_--_Notify__.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18015A558 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___ @ 0x180181F4C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceNotification_--.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___ @ 0x180197B80 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--RadioNotification_--_Noti.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::WINDOWPROC_PARAMS_::_Notify__lambda_755a1c8832f5d1b85abfde5897cbfa1a___ @ 0x18019D014 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--WINDOWPROC_PARAMS_--_Noti.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x18019E4E0 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___ @ 0x1801CDE5C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x1801CDFEC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_1801CDFEC.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___ @ 0x18021D97C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--AppEnumNotific.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  _QWORD **v7; // rdi
  _QWORD *v8; // rax
  char v9; // bp
  __int64 v10; // rcx
  RTL_SRWLOCK *v11; // rbx
  RTL_SRWLOCK *v12; // rbx
  RTL_SRWLOCK **v13; // rsi
  RTL_SRWLOCK *v14; // r14
  DWORD LastError; // edi
  char v17; // [rsp+20h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v7 = (_QWORD **)(a1 + 24);
  v18 = v3;
  v8 = *v7;
  if ( *v7 == v7 )
  {
LABEL_13:
    v9 = 0;
  }
  else
  {
    v9 = 1;
    while ( 1 )
    {
      v10 = 0LL;
      v11 = (RTL_SRWLOCK *)(v8 - 1);
      if ( !a2[1] )
        break;
      while ( *(RTL_SRWLOCK **)(*a2 + 8 * v10) != v11 )
      {
        if ( (unsigned __int64)++v10 >= a2[1] )
          goto LABEL_6;
      }
      v8 = (_QWORD *)*v8;
      if ( v8 == v7 )
        goto LABEL_13;
    }
LABEL_6:
    *(_QWORD *)a3 = v11;
    v12 = v11 + 3;
    AcquireSRWLockShared(v12);
    v13 = (RTL_SRWLOCK **)(a3 + 8);
    if ( (char *)(a3 + 8) != &v17 )
    {
      v14 = *v13;
      if ( *v13 )
      {
        LastError = GetLastError();
        ReleaseSRWLockShared(v14);
        SetLastError(LastError);
      }
      *v13 = v12;
      v12 = 0LL;
    }
    if ( v12 )
      ReleaseSRWLockShared(v12);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  return v9;
}
