/*
 * XREFs of ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800EDD38
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x1800EC3D0 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800EA8B8 (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$_Notify@V_lambda_e398eed577395da8d81f0cd0fd7d36b5_@@@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXAEBV_lambda_e398eed577395da8d81f0cd0fd7d36b5_@@@Z @ 0x1800EAA80 (--$_Notify@V_lambda_e398eed577395da8d81f0cd0fd7d36b5_@@@-$CSingletonHelper@H@DataModel@SystemSet.c)
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800EBE14 (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800F16C4 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::_OnNotifyItemAdded(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        struct tagNOTIFYITEM *a2)
{
  HWND v4; // rcx
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v5; // rcx
  const struct tagNOTIFYITEM *v6; // rdx
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v7; // rbx
  int v8; // eax
  RTL_SRWLOCK *v9; // rcx
  void *v10; // r8
  int v11; // edi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v15; // rdx
  __int64 v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v19; // [rsp+48h] [rbp+10h] BYREF
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v20; // [rsp+50h] [rbp+18h] BYREF

  v4 = (HWND)*((_QWORD *)a2 + 3);
  if ( v4 && !IsWindow(v4) )
    return 0LL;
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem((__int64)this, (__int64 *)&v19, a2);
  v5 = v19;
  if ( v19 )
  {
    v17 = *(_QWORD *)v19;
    goto LABEL_21;
  }
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo>((__int64 *)&v19);
  v6 = a2;
  v7 = v19;
  v8 = SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(v19, v6);
  v11 = v8;
  if ( v8 >= 0 )
  {
    v14 = *((_QWORD *)this + 6);
    if ( v14 == *((_QWORD *)this + 8) )
    {
      v11 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
              (_QWORD *)this + 5,
              v14 + 1,
              v10);
      if ( v11 < 0 )
      {
        v12 = (unsigned int)v11;
        v13 = 232LL;
        goto LABEL_13;
      }
    }
    v15 = (SystemSettings::NotificationsDataModel::CTrayAppInfo **)(*((_QWORD *)this + 5) + 8
                                                                                          * (*((_QWORD *)this + 6))++);
    if ( v15 )
    {
      *v15 = v7;
      if ( v7 )
        (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    if ( byte_18044E581 )
    {
      LODWORD(v19) = *((_DWORD *)this + 12) - 1;
      v20 = &v19;
      SystemSettings::DataModel::CSingletonHelper<int>::_Notify<_lambda_e398eed577395da8d81f0cd0fd7d36b5_>(
        v9,
        (unsigned int **)&v20);
    }
    if ( !v7 )
      return 0LL;
    v17 = *(_QWORD *)v7;
    v5 = v7;
LABEL_21:
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(v17 + 16))(v5);
    return 0LL;
  }
  v12 = (unsigned int)v8;
  v13 = 231LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)v12);
  if ( v7 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v11;
}
