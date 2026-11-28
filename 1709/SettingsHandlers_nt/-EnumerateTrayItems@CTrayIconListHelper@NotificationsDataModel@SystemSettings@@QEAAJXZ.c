/*
 * XREFs of ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B2F54
 * Callers:
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B2E20 (-DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800B310C (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@.c)
 *     ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1800B3250 (-GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV-$CCoSim.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::NotificationsDataModel::TrayScaInfo_____ptr64_::_Notify__lambda_400e76bd42d221d2a9881a5cba04906b___ @ 0x1800B6644 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--NotificationsDataModel--TrayScaInfo_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  int TrayItems; // eax
  unsigned int v3; // ebx
  unsigned int v5; // edi
  _QWORD *v6; // rsi
  __int64 v7; // rax
  int v8; // eax
  _QWORD *v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v11; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v12; // [rsp+60h] [rbp+18h] BYREF
  _QWORD *v13; // [rsp+68h] [rbp+20h] BYREF

  TrayItems = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::GetTrayItems(this, &v11);
  v3 = TrayItems;
  if ( TrayItems < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1BA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)TrayItems);
    return v3;
  }
  v5 = 0;
  v6 = v11;
  if ( v11[1] )
  {
    v7 = 0LL;
    while ( 1 )
    {
      v11 = 0LL;
      v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
             v6,
             v7,
             &v11);
      v3 = v8;
      if ( v8 < 0 )
        break;
      v9 = v11;
      v12 = v11;
      v13 = &v12;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::NotificationsDataModel::TrayScaInfo_____ptr64_::_Notify__lambda_400e76bd42d221d2a9881a5cba04906b___(
        this,
        &v13);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
      v7 = ++v5;
      if ( (unsigned __int64)v5 >= v6[1] )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1BF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v8);
    if ( v11 )
      (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
    return v3;
  }
  return 0LL;
}
