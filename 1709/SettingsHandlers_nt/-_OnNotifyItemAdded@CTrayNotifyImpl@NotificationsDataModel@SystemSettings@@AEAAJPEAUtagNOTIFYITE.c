/*
 * XREFs of ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800B4FD0
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x1800B35C0 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800B1798 (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     SystemSettings::DataModel::CSingletonHelper_int_::_Notify__lambda_e398eed577395da8d81f0cd0fd7d36b5___ @ 0x1800B1C80 (SystemSettings--DataModel--CSingletonHelper_int_--_Notify__lambda_e398eed577395da8d81f0cd0fd7d36.c)
 *     ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800B3064 (-FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA-AV-$ComPtr@VCTrayAppIn.c)
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800B9124 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::_OnNotifyItemAdded(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        struct tagNOTIFYITEM *a2)
{
  HWND v4; // rcx
  __int64 v5; // rdi
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v6; // rbx
  int v7; // esi
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v12; // rdx
  unsigned int *v14[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v18; // [rsp+78h] [rbp+20h] BYREF

  v14[1] = (unsigned int *)-2LL;
  v4 = (HWND)*((_QWORD *)a2 + 3);
  if ( v4 && !IsWindow(v4) )
    return 0LL;
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem((__int64)this, &v17, a2);
  v5 = v17;
  if ( v17 )
  {
LABEL_19:
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return 0LL;
  }
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo,>((__int64 *)&v18);
  v6 = v18;
  if ( v18 )
  {
    v8 = SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(v18, a2);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 254LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)v9);
      goto LABEL_15;
    }
    v11 = *((_QWORD *)this + 6);
    if ( v11 == *((_QWORD *)this + 8) )
    {
      v7 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             (char *)this + 40,
             v11 + 1);
      if ( v7 < 0 )
      {
        v9 = (unsigned int)v7;
        v10 = 255LL;
        goto LABEL_14;
      }
    }
    v12 = (SystemSettings::NotificationsDataModel::CTrayAppInfo **)(*((_QWORD *)this + 5) + 8
                                                                                          * (*((_QWORD *)this + 6))++);
    if ( v12 )
    {
      *v12 = v6;
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    v16 = *((_QWORD *)this + 6) - 1;
    v14[0] = &v16;
    SystemSettings::DataModel::CSingletonHelper_int_::_Notify__lambda_e398eed577395da8d81f0cd0fd7d36b5___(
      (PSRWLOCK)v16,
      v14);
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
    goto LABEL_19;
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFD,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)0x8007000ELL);
LABEL_15:
  if ( v6 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
