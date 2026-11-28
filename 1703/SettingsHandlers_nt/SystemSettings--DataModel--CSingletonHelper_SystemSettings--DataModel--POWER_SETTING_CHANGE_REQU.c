/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION_____ptr64_::_Notify__lambda_c172d9ba03098a9090fe23a50a50d136___ @ 0x1801A2B34
 * Callers:
 *     ?g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z @ 0x1801A49F0 (-g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005C464 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005C464.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801A41C0 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFIC.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION_____ptr64_::_Notify__lambda_c172d9ba03098a9090fe23a50a50d136___(
        __int64 a1,
        _QWORD **a2)
{
  char *v2; // rbx
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r14
  char *v8; // rax
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK *v10; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  v5 = 0LL;
  pv = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  while ( 1 )
  {
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v10);
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::_GetAndLockNextNotificationCallback(
                             v6,
                             &pv,
                             &v9) )
      break;
    v7 = v9;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 8LL))(v9, **a2);
    if ( v3 == v5 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v3 + 1) < 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
        v2 = (char *)pv;
        goto LABEL_11;
      }
      v5 = v14;
      v3 = v12;
      v2 = (char *)pv;
    }
    v12 = ++v3;
    v8 = &v2[8 * v3 - 8];
    if ( v8 )
      *(_QWORD *)v8 = v7;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
LABEL_11:
  if ( v2 )
    CoTaskMemFree(v2);
}
