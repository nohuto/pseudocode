/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180181590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@G@Z @ 0x18017E270 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18017E270.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x18017E2AC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18017E2AC.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18018004C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801802B8 (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801808A4 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801823FC (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     ??$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@Z @ 0x18018504C (--$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     ?SetEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z @ 0x1801875A0 (-SetEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z.c)
 *     ?SetEnrollmentIDWithBraces@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z @ 0x1801875D8 (-SetEnrollmentIDWithBraces@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=26
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // rsi
  void *v7; // r15
  __int64 v8; // rbx
  __int64 v9; // r14
  OLECHAR **v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  const unsigned __int16 *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // r14
  OLECHAR **v17; // rsi
  int CurrentUserSid; // eax
  unsigned __int16 *v19; // rax
  int v20; // r8d
  int v21; // ecx
  __int64 v22; // rbx
  __int64 v23; // r14
  OLECHAR **v24; // rsi
  OLECHAR *v25; // rcx
  __int64 *v26; // [rsp+28h] [rbp-89h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-81h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-79h] BYREF
  unsigned __int16 *v29; // [rsp+40h] [rbp-71h] BYREF
  BSTR v30; // [rsp+48h] [rbp-69h] BYREF
  __int64 v31; // [rsp+50h] [rbp-61h] BYREF
  BSTR v32; // [rsp+58h] [rbp-59h] BYREF
  __int64 v33; // [rsp+60h] [rbp-51h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-49h] BYREF
  int v35; // [rsp+70h] [rbp-41h]
  __int64 v36; // [rsp+78h] [rbp-39h]
  unsigned __int16 *v37[4]; // [rsp+80h] [rbp-31h] BYREF
  _QWORD v38[4]; // [rsp+A0h] [rbp-11h] BYREF
  _QWORD v39[4]; // [rsp+C0h] [rbp+Fh] BYREF

  v36 = -2LL;
  v4 = RoInitialize(1LL);
  v35 = v4;
  if ( v4 < 0 )
    goto LABEL_28;
  v31 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *))(EEDBManagerSingleton + 144))(
         &EEDBManagerSingleton,
         8289LL,
         &v31) >= 0 )
  {
    v6 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v6 + 24LL))(v6, &v26) )
    {
      v30 = 0LL;
      v32 = 0LL;
      v7 = 0LL;
      v29 = 0LL;
      if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
        goto LABEL_23;
      bstrString = 0LL;
      v8 = (__int64)v26;
      v9 = *v26;
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&bstrString);
      if ( (*(int (__fastcall **)(__int64, OLECHAR **))(v9 + 32))(v8, v10) < 0 )
        goto LABEL_21;
      SystemSettings::WorkplaceHandlers::CEnrollmentHelper::SetEnrollmentID((const unsigned __int16 *const)bstrString);
      v11 = std::wstring::wstring((__int64)v39);
      v13 = std::operator+<unsigned short>(v38, v12, v11);
      std::operator+<unsigned short>(v37, v13);
      std::wstring::_Tidy(v38, 1, 0LL);
      std::wstring::_Tidy(v39, 1, 0LL);
      v14 = (const unsigned __int16 *)v37;
      if ( v37[3] >= (unsigned __int16 *)8 )
        v14 = v37[0];
      SystemSettings::WorkplaceHandlers::CEnrollmentHelper::SetEnrollmentIDWithBraces(v14);
      if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(*v26 + 48))(v26, &v28) >= 0 )
      {
        if ( v28 == 6 )
          goto LABEL_17;
        v15 = (__int64)v26;
        v16 = *v26;
        v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v32);
        if ( (*(int (__fastcall **)(__int64, OLECHAR **))(v16 + 112))(v15, v17) < 0 )
          goto LABEL_20;
        CurrentUserSid = SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v29);
        v7 = v29;
        if ( CurrentUserSid < 0 )
          goto LABEL_20;
        v19 = v29;
        do
        {
          v20 = *(unsigned __int16 *)((char *)v19 + (char *)v32 - (char *)v29);
          v21 = *v19 - v20;
          if ( v21 )
            break;
          ++v19;
        }
        while ( v20 );
        if ( !v21 )
        {
LABEL_17:
          v22 = (__int64)v26;
          v23 = *v26;
          v24 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v30);
          if ( (*(int (__fastcall **)(__int64, OLECHAR **))(v23 + 104))(v22, v24) >= 0 )
          {
            SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
              (__int64)this - 32,
              (__int64)v30,
              v28);
            std::wstring::_Tidy(v37, 1, 0LL);
            v25 = bstrString;
            if ( bstrString )
              goto LABEL_22;
            goto LABEL_23;
          }
          goto LABEL_20;
        }
        v33 = 5LL;
        v34 = &v33;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
          &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
          &v34);
      }
LABEL_20:
      std::wstring::_Tidy(v37, 1, 0LL);
LABEL_21:
      v25 = bstrString;
      if ( bstrString )
LABEL_22:
        SysFreeString(v25);
LABEL_23:
      v29 = 0LL;
      CTContainer_PolicyLocalMem::DestroyMem(v7);
      if ( v32 )
        SysFreeString(v32);
      if ( v30 )
        SysFreeString(v30);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_28:
  if ( v4 >= 0 )
    RoUninitialize(v3, v2, v5);
}
