/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801A78E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801A65E0 (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801A8650 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___ @ 0x1801ABCCC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--PenSettings--PenGestureActionChanged.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 DatabaseManagerInstance; // rdi
  __int64 v5; // rdi
  void *v6; // rsi
  int CurrentUserSid; // eax
  unsigned __int16 *v8; // rax
  int v9; // r8d
  int v10; // ecx
  __int64 v11; // r15
  OLECHAR *v12; // r14
  DWORD LastError; // edi
  BSTR v14; // [rsp+20h] [rbp-40h] BYREF
  BSTR v15; // [rsp+28h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+48h] BYREF
  int v22; // [rsp+B0h] [rbp+50h]
  __int64 v23; // [rsp+B8h] [rbp+58h] BYREF

  v20[1] = -2LL;
  v3 = RoInitialize(1LL);
  v22 = v3;
  if ( v3 < 0 )
    goto LABEL_25;
  v18 = 0LL;
  v23 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         8289LL,
         &v18) >= 0 )
  {
    v5 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v23) )
    {
      v15 = 0LL;
      v14 = 0LL;
      v6 = 0LL;
      v17 = 0LL;
      bstrString = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v23 + 32LL))(v23, &bstrString) < 0
        || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 48LL))(v23, &v21) < 0 )
      {
        goto LABEL_18;
      }
      if ( v21 != 6 )
      {
        v14 = 0LL;
        if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v23 + 112LL))(v23, &v14) < 0 )
          goto LABEL_18;
        CurrentUserSid = SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v17);
        v6 = v17;
        if ( CurrentUserSid < 0 )
          goto LABEL_18;
        v8 = v17;
        do
        {
          v9 = *(unsigned __int16 *)((char *)v8 + (char *)v14 - (char *)v17);
          v10 = *v8 - v9;
          if ( v10 )
            break;
          ++v8;
        }
        while ( v9 );
        if ( v10 )
        {
          v19 = 5LL;
          v20[0] = &v19;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            v20);
LABEL_18:
          if ( bstrString )
            SysFreeString(bstrString);
          v17 = 0LL;
          LocalFree(v6);
          if ( v14 )
            SysFreeString(v14);
          if ( v15 )
            SysFreeString(v15);
          goto LABEL_24;
        }
      }
      v11 = v23;
      v12 = v15;
      if ( v15 )
      {
        LastError = GetLastError();
        SysFreeString(v12);
        SetLastError(LastError);
      }
      v15 = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v11 + 104LL))(v11, &v15) >= 0 )
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
          (__int64)this - 32,
          (__int64)v15,
          v21);
      goto LABEL_18;
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_25:
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
