/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___ @ 0x1801CC47C
 * Callers:
 *     ?Invoke@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CC860 (-Invoke@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CCF30 (-Invoke@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005C464 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005C464.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801CC894 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4LockdownUpdate@DataModel@SystemSetting.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::LockdownUpdate_::_Notify__lambda_03ab79e426f18794e806c77402aa470f___(
        __int64 a1,
        unsigned int **a2)
{
  char *v2; // rbx
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r14
  void *v8; // r8
  char *v9; // rax
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK *v11; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v5 = 0LL;
  pv = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  while ( 1 )
  {
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v11);
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::LockdownUpdate>::_GetAndLockNextNotificationCallback(
                             v6,
                             &pv,
                             &v10) )
      break;
    v7 = v10;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 8LL))(v10, **a2);
    if ( v3 == v5 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v3 + 1,
                  v8) < 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
        v2 = (char *)pv;
        goto LABEL_11;
      }
      v5 = v15;
      v3 = v13;
      v2 = (char *)pv;
    }
    v13 = ++v3;
    v9 = &v2[8 * v3 - 8];
    if ( v9 )
      *(_QWORD *)v9 = v7;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v11);
LABEL_11:
  if ( v2 )
    CoTaskMemFree(v2);
}
