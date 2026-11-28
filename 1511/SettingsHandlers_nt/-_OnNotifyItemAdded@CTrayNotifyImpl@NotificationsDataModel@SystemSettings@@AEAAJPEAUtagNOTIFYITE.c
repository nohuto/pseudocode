/*
 * XREFs of ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800E6A3C
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x1800E5AA0 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800E439C (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$_Notify@V_lambda_ec0e68a220954d9dfae5ea0dcb931337_@@@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXAEBV_lambda_ec0e68a220954d9dfae5ea0dcb931337_@@@Z @ 0x1800E4584 (--$_Notify@V_lambda_ec0e68a220954d9dfae5ea0dcb931337_@@@-$CSingletonHelper@H@DataModel@SystemSet.c)
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800E54C8 (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800EA244 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::_OnNotifyItemAdded(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        struct tagNOTIFYITEM *a2)
{
  HWND v4; // rcx
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v5; // rbx
  int v6; // eax
  RTL_SRWLOCK *v7; // rcx
  int v8; // esi
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v15; // [rsp+48h] [rbp+10h] BYREF
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v16; // [rsp+50h] [rbp+18h] BYREF

  v4 = (HWND)*((_QWORD *)a2 + 3);
  if ( v4 && !IsWindow(v4) )
    return 0LL;
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem((__int64)this, (__int64 *)&v15, (__int64)a2);
  v5 = v15;
  if ( v15 )
    goto LABEL_19;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo>((__int64 *)&v15);
  v5 = v15;
  v6 = SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(v15, a2);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v11 = *((_QWORD *)this + 6);
    if ( v11 == *((_QWORD *)this + 8) )
    {
      v8 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             (char *)this + 40,
             v11 + 1);
      if ( v8 < 0 )
      {
        v9 = (unsigned int)v8;
        v10 = 233LL;
        goto LABEL_13;
      }
    }
    v12 = (SystemSettings::NotificationsDataModel::CTrayAppInfo **)(*((_QWORD *)this + 5) + 8
                                                                                          * (*((_QWORD *)this + 6))++);
    if ( v12 )
    {
      *v12 = v5;
      if ( v5 )
        (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    if ( byte_1803A26A1 )
    {
      LODWORD(v15) = *((_DWORD *)this + 12) - 1;
      v16 = &v15;
      SystemSettings::DataModel::CSingletonHelper<int>::_Notify<_lambda_ec0e68a220954d9dfae5ea0dcb931337_>(
        v7,
        (unsigned int **)&v16);
    }
    if ( !v5 )
      return 0LL;
LABEL_19:
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v5 + 16LL))(v5);
    return 0LL;
  }
  v9 = (unsigned int)v6;
  v10 = 232LL;
LABEL_13:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)v9);
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
