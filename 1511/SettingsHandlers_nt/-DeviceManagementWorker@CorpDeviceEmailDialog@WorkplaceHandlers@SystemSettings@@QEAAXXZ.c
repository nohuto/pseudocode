/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801808C4
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801846D0 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     TemplateEventDescriptor @ 0x180078EA0 (TemplateEventDescriptor.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017E2EC (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017E434 (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017E804 (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017E94C (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017EA94 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017EBDC (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x18017ED24 (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017F44C (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180181974 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_CorpDeviceResult@@@Z @ 0x180181E24 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_Corp.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x180183778 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x180184274 (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     Template_q @ 0x1801846E0 (Template_q.c)
 *     Template_qq @ 0x180184740 (Template_qq.c)
 *     ??$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@Z @ 0x18018504C (--$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  char *v2; // r15
  _DWORD *v3; // r14
  int v4; // eax
  const HSTRING__ *v5; // rdx
  const HSTRING__ *v6; // rdx
  __int64 v7; // rcx
  const unsigned __int16 *v8; // r9
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  const unsigned __int16 *v20; // r9
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // [rsp+60h] [rbp-20h] BYREF
  size_t *v27; // [rsp+68h] [rbp-18h] BYREF
  _DWORD v28[2]; // [rsp+70h] [rbp-10h] BYREF
  int *v29; // [rsp+78h] [rbp-8h] BYREF
  int DiscoveryService; // [rsp+C0h] [rbp+40h] BYREF
  int v31; // [rsp+C8h] [rbp+48h] BYREF
  int v32; // [rsp+CCh] [rbp+4Ch]
  int v33; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v34; // [rsp+D8h] [rbp+58h] BYREF

  DiscoveryService = 0;
  if ( *((_BYTE *)this + 297) )
  {
    v2 = (char *)this + 424;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    v3 = (_DWORD *)((char *)this + 448);
    v4 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 50),
           *((const unsigned __int16 **)this + 30),
           3u,
           0x10u,
           &v34,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
           (unsigned __int16 **)this + 57,
           (unsigned __int16 **)this + 60,
           (unsigned __int16 **)v2,
           0LL);
    DiscoveryService = v4;
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 298) )
  {
    v2 = (char *)this + 424;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((const unsigned __int16 **)this + 33),
                         *((const unsigned __int16 **)this + 30),
                         3u,
                         0x10u,
                         &v34,
                         (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
                         (unsigned __int16 **)this + 57,
                         (unsigned __int16 **)this + 60,
                         (unsigned __int16 **)v2,
                         0LL);
    if ( DiscoveryService < 0 )
      goto LABEL_4;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    goto LABEL_48;
  }
  if ( *((_BYTE *)this + 307) )
  {
    DiscoveryService = FindDiscoveryServiceEx(
                         *((const unsigned __int16 **)this + 30),
                         0x40u,
                         (const unsigned __int16 **)&v27,
                         &v26);
    if ( DiscoveryService < 0 )
    {
LABEL_17:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>((__int64)&DiscoveryService);
      v6 = &stru_18031E8F8;
      *((_BYTE *)this + 292) = 1;
      goto LABEL_11;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 400,
                         v27,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_19:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(
        v7,
        (__int64)&DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v2 = (char *)this + 424;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
    *((_QWORD *)this + 54) = -1LL;
    *((_QWORD *)this + 55) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    v3 = (_DWORD *)((char *)this + 448);
    v4 = DiscoverEndpoint(
           *((const unsigned __int16 **)this + 50),
           *((const unsigned __int16 **)this + 30),
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
           (unsigned __int16 **)this + 57,
           (unsigned __int16 **)this + 60,
           (unsigned __int16 **)this + 53);
    DiscoveryService = v4;
    if ( v4 != -2145910766 )
    {
LABEL_3:
      if ( v4 < 0 )
      {
LABEL_4:
        CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
LABEL_5:
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 302) = 1;
LABEL_6:
        v5 = &stru_18031EB20;
LABEL_7:
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v5);
        return;
      }
      goto LABEL_8;
    }
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 299) )
  {
    *((_BYTE *)this + 299) = 0;
    *((_BYTE *)this + 293) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E860);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E950);
    v8 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 41);
    v10 = (const unsigned __int16 *)*((_QWORD *)this + 30);
    v31 = 0;
    v11 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
            this,
            v10,
            v9,
            v8,
            1,
            (enum _CorpDeviceResult *)&v31);
    DiscoveryService = v11;
    if ( v11 != -2145910768 )
    {
      if ( v11 >= 0 )
      {
        if ( v31 == 3 )
        {
          v28[0] = 0;
          v29 = v28;
          v28[1] = 3;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            &v29);
          CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
          if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
            Template_qq(v14, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
        }
        *((_BYTE *)this + 293) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E950);
        v5 = &stru_18031E838;
        *((_BYTE *)this + 294) = 1;
        goto LABEL_7;
      }
      DiscoveryService = -2145910768;
      goto LABEL_31;
    }
LABEL_26:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      Template_qq(v12, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
    *((_BYTE *)this + 293) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E950);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 291) = 0;
    *((_BYTE *)this + 301) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E8C8);
    v5 = &stru_18031EAF0;
    goto LABEL_7;
  }
  if ( *((_BYTE *)this + 292) && **((_WORD **)this + 33) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v2 = (char *)this + 424;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
    *((_QWORD *)this + 54) = -1LL;
    *((_QWORD *)this + 55) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    v15 = DiscoverEndpoint(
            *((const unsigned __int16 **)this + 33),
            *((const unsigned __int16 **)this + 30),
            (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
            (unsigned __int16 **)this + 57,
            (unsigned __int16 **)this + 60,
            (unsigned __int16 **)this + 53);
    DiscoveryService = v15;
    if ( v15 == -2145910766 )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 291) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E8C8);
      *((_BYTE *)this + 298) = 1;
LABEL_43:
      v5 = &stru_18031E860;
      goto LABEL_7;
    }
    if ( v15 < 0 )
      goto LABEL_4;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 400,
                         *((size_t **)this + 33),
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService >= 0 )
    {
      if ( !*((_BYTE *)this + 296) && !*((_DWORD *)this + 112) )
        goto LABEL_10;
      goto LABEL_48;
    }
    goto LABEL_19;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v18 = FindDiscoveryService(*((const unsigned __int16 **)this + 30), (const unsigned __int16 **)&v27, &v26);
  DiscoveryService = v18;
  if ( v18 == -2145910758 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 400,
      v27,
      0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 307) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E880);
    *((_BYTE *)this + 291) = 0;
    goto LABEL_22;
  }
  if ( v18 < 0 )
    goto LABEL_17;
  CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 400,
                       v27,
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_19;
  v2 = (char *)this + 424;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 424);
  *((_QWORD *)this + 54) = -1LL;
  *((_QWORD *)this + 55) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
  *((_QWORD *)this + 58) = -1LL;
  *((_QWORD *)this + 59) = -1LL;
  v3 = (_DWORD *)((char *)this + 448);
  v19 = DiscoverEndpoint(
          *((const unsigned __int16 **)this + 50),
          *((const unsigned __int16 **)this + 30),
          (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 448),
          (unsigned __int16 **)this + 57,
          (unsigned __int16 **)this + 60,
          (unsigned __int16 **)this + 53);
  DiscoveryService = v19;
  if ( v19 == -2145910766 )
  {
LABEL_21:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 297) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E860);
    *((_BYTE *)this + 291) = 0;
LABEL_22:
    v5 = &stru_18031E8C8;
    goto LABEL_7;
  }
  if ( v19 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 302) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031EB20);
    v5 = &stru_18031E8F8;
    *((_BYTE *)this + 292) = 1;
    goto LABEL_7;
  }
LABEL_8:
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
  if ( *((_BYTE *)this + 296) )
    goto LABEL_66;
  if ( !*v3 )
  {
LABEL_10:
    *((_BYTE *)this + 296) = 1;
    v6 = &stru_18031E928;
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v6);
    goto LABEL_5;
  }
LABEL_48:
  if ( *((_BYTE *)this + 296) )
  {
LABEL_66:
    if ( !**((_WORD **)this + 44) )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 305) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031EB20);
    }
    goto LABEL_68;
  }
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v2);
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>((__int64)&DiscoveryService);
  v17 = DiscoveryService;
  if ( DiscoveryService >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
    {
      TemplateEventDescriptor(
        Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderHandle,
        &EnterpriseDiagnosticsWebAuthSuccess);
      goto LABEL_62;
    }
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
  {
    Template_q(v16, &EnterpriseDiagnosticsWebAuthFail, (unsigned int)DiscoveryService);
LABEL_62:
    v17 = DiscoveryService;
  }
  if ( *((_BYTE *)this + 308) )
    return;
  if ( v17 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 306) = 1;
    goto LABEL_6;
  }
LABEL_68:
  *((_BYTE *)this + 291) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E8C8);
  *(_WORD *)((char *)this + 289) = 256;
  *(_WORD *)((char *)this + 297) = 0;
  *((_BYTE *)this + 307) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E6E8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E880);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E6D0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E860);
  *((_BYTE *)this + 293) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E950);
  v20 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v21 = (const unsigned __int16 *)*((_QWORD *)this + 41);
  v22 = (const unsigned __int16 *)*((_QWORD *)this + 30);
  v33 = 0;
  v23 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v22,
          v21,
          v20,
          0,
          (enum _CorpDeviceResult *)&v33);
  DiscoveryService = v23;
  if ( v23 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
  {
    Template_q(v24, &EnterpriseDiagnosticsEnrollViaUXFail, (unsigned int)v23);
    v23 = DiscoveryService;
  }
  if ( v23 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 291) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E8C8);
    *((_BYTE *)this + 299) = 1;
    goto LABEL_43;
  }
  if ( v23 == -2145910768 )
    goto LABEL_26;
  if ( v23 < 0 )
  {
LABEL_31:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      Template_qq(v13, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
    *((_BYTE *)this + 293) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E950);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 291) = 0;
    *((_BYTE *)this + 300) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E8C8);
    v5 = &stru_18031E8A8;
    goto LABEL_7;
  }
  if ( v33 == 3 )
  {
    v31 = 0;
    v29 = &v31;
    v32 = 3;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      &v29);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      Template_qq(v25, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
  }
  *((_BYTE *)this + 293) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E950);
  *((_BYTE *)this + 294) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18031E838);
  if ( *((_BYTE *)this + 308) )
  {
    *((_DWORD *)this + 72) = 16842752;
    *(_WORD *)((char *)this + 293) = 0;
    *((_BYTE *)this + 292) = 0;
    *((_QWORD *)this + 37) = 0LL;
    *((_DWORD *)this + 76) = 0;
  }
}
