/*
 * XREFs of ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800C89D4
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x1800C7310 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800C58D8 (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     SystemSettings::DataModel::CSingletonHelper_int_::_Notify__lambda_e398eed577395da8d81f0cd0fd7d36b5___ @ 0x1800C5C2C (SystemSettings--DataModel--CSingletonHelper_int_--_Notify__lambda_e398eed577395da8d81f0cd0fd7d36.c)
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800C6D14 (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800CCBB4 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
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
  __int64 v9; // rcx
  int v10; // edi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rdx
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v14; // rdx
  __int64 v16; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v18; // [rsp+48h] [rbp+10h] BYREF
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v19; // [rsp+50h] [rbp+18h] BYREF

  v4 = (HWND)*((_QWORD *)a2 + 3);
  if ( v4 && !IsWindow(v4) )
    return 0LL;
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem((__int64)this, (__int64 *)&v18, a2);
  v5 = v18;
  if ( v18 )
  {
    v16 = *(_QWORD *)v18;
    goto LABEL_21;
  }
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo>((__int64 *)&v18);
  v6 = a2;
  v7 = v18;
  v8 = SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(v18, v6);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v13 = *((_QWORD *)this + 6);
    if ( v13 == *((_QWORD *)this + 8) )
    {
      v10 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
              (char *)this + 40,
              v13 + 1);
      if ( v10 < 0 )
      {
        v11 = (unsigned int)v10;
        v12 = 239LL;
        goto LABEL_13;
      }
    }
    v14 = (SystemSettings::NotificationsDataModel::CTrayAppInfo **)(*((_QWORD *)this + 5) + 8
                                                                                          * (*((_QWORD *)this + 6))++);
    if ( v14 )
    {
      *v14 = v7;
      if ( v7 )
        (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    if ( byte_180405811 )
    {
      LODWORD(v18) = *((_DWORD *)this + 12) - 1;
      v19 = &v18;
      SystemSettings::DataModel::CSingletonHelper_int_::_Notify__lambda_e398eed577395da8d81f0cd0fd7d36b5___(
        v9,
        (unsigned int **)&v19);
    }
    if ( !v7 )
      return 0LL;
    v16 = *(_QWORD *)v7;
    v5 = v7;
LABEL_21:
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(v16 + 16))(v5);
    return 0LL;
  }
  v11 = (unsigned int)v8;
  v12 = 238LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)v11);
  if ( v7 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v10;
}
