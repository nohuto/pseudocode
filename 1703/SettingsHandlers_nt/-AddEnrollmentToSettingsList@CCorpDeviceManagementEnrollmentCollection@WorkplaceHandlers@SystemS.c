/*
 * XREFs of ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801A65E0
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801A78E0 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800684A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x1801A6898 (-CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentE.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___ @ 0x1801ABCCC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--PenSettings--PenGestureActionChanged.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+38h] BYREF

  v12[1] = -2LL;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v7 = SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::CreateInstance(a2, a3, &v15);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x556,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      return v6;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v8 = (**v15)(v15, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v14);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *(_QWORD *)(a1 + 232),
             0,
             v14,
             1);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v11 = 1LL;
        v12[0] = &v11;
        SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___(
          &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
          v12);
        v6 = 0;
        goto LABEL_11;
      }
      v9 = 1369LL;
    }
    else
    {
      v9 = 1368LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v8);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    goto LABEL_12;
  }
  v6 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x554,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)0x8000FFFFLL);
  return v6;
}
