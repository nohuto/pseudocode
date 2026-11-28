/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801AC650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801AB188 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801AB308 (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AB94C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801AD334 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     ??$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6640fc61c1b66f34ece762adb396642f_@@@Z @ 0x1801BFD1C (--$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@-$CSingletonHelper@UPenGestureActionChan.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  __int64 v5; // r8
  __int64 DatabaseManagerInstance; // rbx
  __int64 v7; // rbx
  void *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rsi
  OLECHAR **v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rsi
  OLECHAR **v14; // rax
  int CurrentUserSid; // eax
  unsigned __int16 *v16; // rax
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // rbx
  __int64 v20; // rsi
  OLECHAR **v21; // rax
  unsigned __int16 *v22; // [rsp+20h] [rbp-40h] BYREF
  BSTR v23; // [rsp+28h] [rbp-38h] BYREF
  BSTR v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v28[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+98h] [rbp+38h] BYREF
  int v30; // [rsp+A0h] [rbp+40h]
  __int64 *v31; // [rsp+A8h] [rbp+48h] BYREF

  v28[1] = -2LL;
  v4 = RoInitialize(1LL);
  v30 = v4;
  if ( v4 < 0 )
    goto LABEL_23;
  v25 = 0LL;
  v31 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         8289LL,
         &v25) >= 0 )
  {
    v7 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v7 + 24LL))(v7, &v31) )
    {
      v24 = 0LL;
      v23 = 0LL;
      v8 = 0LL;
      v22 = 0LL;
      bstrString = 0LL;
      v9 = (__int64)v31;
      v10 = *v31;
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&bstrString);
      if ( (*(int (__fastcall **)(__int64, OLECHAR **))(v10 + 32))(v9, v11) < 0
        || (*(int (__fastcall **)(__int64 *, unsigned int *))(*v31 + 48))(v31, &v29) < 0 )
      {
        goto LABEL_16;
      }
      if ( v29 != 6 )
      {
        v12 = (__int64)v31;
        v13 = *v31;
        v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v23);
        if ( (*(int (__fastcall **)(__int64, OLECHAR **))(v13 + 112))(v12, v14) < 0 )
          goto LABEL_16;
        CurrentUserSid = SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v22);
        v8 = v22;
        if ( CurrentUserSid < 0 )
          goto LABEL_16;
        v16 = v22;
        do
        {
          v17 = *(unsigned __int16 *)((char *)v16 + (char *)v23 - (char *)v22);
          v18 = *v16 - v17;
          if ( v18 )
            break;
          ++v16;
        }
        while ( v17 );
        if ( v18 )
        {
          v26 = 5LL;
          v28[0] = &v26;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            v28);
LABEL_16:
          if ( bstrString )
            SysFreeString(bstrString);
          v22 = 0LL;
          CTContainer_PolicyLocalMem::DestroyMem(v8);
          if ( v23 )
            SysFreeString(v23);
          if ( v24 )
            SysFreeString(v24);
          goto LABEL_22;
        }
      }
      v19 = (__int64)v31;
      v20 = *v31;
      v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v24);
      if ( (*(int (__fastcall **)(__int64, OLECHAR **))(v20 + 104))(v19, v21) >= 0 )
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
          (__int64)this - 32,
          (__int64)v24,
          v29);
      goto LABEL_16;
    }
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_23:
  if ( v4 >= 0 )
    RoUninitialize(v3, v2, v5);
}
