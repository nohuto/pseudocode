/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x18017D620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x18017C120 (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x18017E55C (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___ @ 0x180181F4C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceNotification_--.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  __int64 DatabaseManagerInstance; // rbx
  __int64 v6; // rbx
  void *v7; // rbx
  int CurrentUserSid; // eax
  unsigned __int16 *v9; // rax
  int v10; // r8d
  int v11; // ecx
  __int64 v12; // r15
  OLECHAR *v13; // r14
  DWORD LastError; // esi
  BSTR bstrString; // [rsp+20h] [rbp-40h] BYREF
  BSTR v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-20h] BYREF
  BSTR v20; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+48h] BYREF
  int v23; // [rsp+B0h] [rbp+50h]
  __int64 v24; // [rsp+B8h] [rbp+58h] BYREF

  v21[1] = -2LL;
  v4 = RoInitialize(1LL);
  v23 = v4;
  if ( v4 < 0 )
    goto LABEL_25;
  v17 = 0LL;
  v24 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         8289LL,
         &v17) >= 0 )
  {
    v6 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v24) )
    {
      v16 = 0LL;
      bstrString = 0LL;
      v7 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v24 + 32LL))(v24, &v20) < 0
        || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 48LL))(v24, &v22) < 0 )
      {
        goto LABEL_18;
      }
      if ( v22 != 6 )
      {
        bstrString = 0LL;
        if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v24 + 112LL))(v24, &bstrString) < 0 )
          goto LABEL_18;
        CurrentUserSid = SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v19);
        v7 = v19;
        if ( CurrentUserSid < 0 )
          goto LABEL_18;
        v9 = v19;
        do
        {
          v10 = *(unsigned __int16 *)((char *)v9 + (char *)bstrString - (char *)v19);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        if ( v11 )
        {
          v18 = 5LL;
          v21[0] = &v18;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            v21);
LABEL_18:
          if ( v20 )
            SysFreeString(v20);
          LocalFree(v7);
          if ( bstrString )
            SysFreeString(bstrString);
          if ( v16 )
            SysFreeString(v16);
          goto LABEL_24;
        }
      }
      v12 = v24;
      v13 = v16;
      if ( v16 )
      {
        LastError = GetLastError();
        SysFreeString(v13);
        SetLastError(LastError);
      }
      v16 = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v12 + 104LL))(v12, &v16) >= 0 )
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
          (__int64)this - 32,
          (__int64)v16,
          v22);
      goto LABEL_18;
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_25:
  if ( v4 >= 0 )
    RoUninitialize(v3, v2);
}
