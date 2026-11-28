/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801AB96C
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801AF730 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     TemplateEventDescriptor @ 0x1800C8A8C (TemplateEventDescriptor.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9A50 (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9AD8 (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9C70 (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9CF8 (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9D80 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801A9E08 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x1801A9E90 (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AA400 (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AC8E0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x1801ACDAC (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x1801AEA74 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801AF3B8 (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     Template_q @ 0x1801AF740 (Template_q.c)
 *     Template_qq @ 0x1801AF7A0 (Template_qq.c)
 *     ??$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6640fc61c1b66f34ece762adb396642f_@@@Z @ 0x1801BFD1C (--$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@-$CSingletonHelper@UPenGestureActionChan.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  char *v2; // r15
  _DWORD *v3; // r14
  int v4; // eax
  const HSTRING__ *v5; // rdx
  bool v6; // zf
  const HSTRING__ *v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  const HSTRING__ *v11; // rdx
  const unsigned __int16 *v12; // r9
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  const unsigned __int16 *v22; // r9
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // [rsp+60h] [rbp-9h] BYREF
  char *v29; // [rsp+68h] [rbp-1h] BYREF
  __int64 v30; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v31[9]; // [rsp+78h] [rbp+Fh] BYREF
  int DiscoveryService; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v33; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v34; // [rsp+E0h] [rbp+77h] BYREF
  int v35; // [rsp+E8h] [rbp+7Fh] BYREF

  v33 = 0;
  DiscoveryService = 0;
  if ( *((_BYTE *)this + 313) )
  {
    v2 = (char *)this + 440;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 440);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 496);
    *((_QWORD *)this + 63) = -1LL;
    *((_QWORD *)this + 64) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 472);
    *((_QWORD *)this + 60) = -1LL;
    *((_QWORD *)this + 61) = -1LL;
    v3 = (_DWORD *)((char *)this + 464);
    v4 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 52),
           *((const unsigned __int16 **)this + 32),
           3u,
           0x10u,
           &v33,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 464),
           (unsigned __int16 **)this + 59,
           (unsigned __int16 **)this + 62,
           (unsigned __int16 **)v2,
           0LL);
    DiscoveryService = v4;
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 314) )
  {
    v2 = (char *)this + 440;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 440);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 496);
    *((_QWORD *)this + 63) = -1LL;
    *((_QWORD *)this + 64) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 472);
    *((_QWORD *)this + 60) = -1LL;
    *((_QWORD *)this + 61) = -1LL;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((const unsigned __int16 **)this + 35),
                         *((const unsigned __int16 **)this + 32),
                         3u,
                         0x10u,
                         &v33,
                         (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 464),
                         (unsigned __int16 **)this + 59,
                         (unsigned __int16 **)this + 62,
                         (unsigned __int16 **)v2,
                         0LL);
    if ( DiscoveryService < 0 )
      goto LABEL_4;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    goto LABEL_16;
  }
  if ( *((_BYTE *)this + 323) )
  {
    DiscoveryService = FindDiscoveryServiceEx(
                         *((const unsigned __int16 **)this + 32),
                         0x40u,
                         (const unsigned __int16 **)&v29,
                         &v28);
    if ( DiscoveryService < 0 )
    {
LABEL_22:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>((__int64)&DiscoveryService);
      v7 = &stru_1803AEAF8;
      *((_BYTE *)this + 308) = 1;
      goto LABEL_12;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 416,
                         v29,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_24:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(
        v10,
        (__int64)&DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v2 = (char *)this + 440;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 440);
    *((_QWORD *)this + 56) = -1LL;
    *((_QWORD *)this + 57) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 496);
    *((_QWORD *)this + 63) = -1LL;
    *((_QWORD *)this + 64) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 472);
    *((_QWORD *)this + 60) = -1LL;
    *((_QWORD *)this + 61) = -1LL;
    v3 = (_DWORD *)((char *)this + 464);
    v4 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 52),
           *((const unsigned __int16 **)this + 32),
           3u,
           0,
           &v33,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 464),
           (unsigned __int16 **)this + 59,
           (unsigned __int16 **)this + 62,
           (unsigned __int16 **)this + 55,
           0LL);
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
        *((_BYTE *)this + 318) = 1;
LABEL_6:
        v5 = &stru_1803AED00;
LABEL_7:
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v5);
        return;
      }
      goto LABEL_8;
    }
    goto LABEL_26;
  }
  if ( *((_BYTE *)this + 315) )
  {
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 309) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEA60);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEB50);
    v12 = (const unsigned __int16 *)*((_QWORD *)this + 46);
    v13 = (const unsigned __int16 *)*((_QWORD *)this + 43);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 32);
    LODWORD(v34) = 0;
    v15 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
            this,
            v14,
            v13,
            v12,
            1,
            v33,
            (enum _CorpDeviceResult *)&v34);
    DiscoveryService = v15;
    if ( v15 != -2145910768 )
    {
      if ( v15 >= 0 )
      {
        if ( (_DWORD)v34 == 3 )
        {
          v30 = 0x300000000LL;
          v31[0] = &v30;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            v31);
          CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
          if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
            Template_qq(v18, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
        }
        *((_BYTE *)this + 309) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEB50);
        v5 = &stru_1803AEB28;
        *((_BYTE *)this + 310) = 1;
        goto LABEL_7;
      }
      DiscoveryService = -2145910768;
      goto LABEL_35;
    }
LABEL_30:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      Template_qq(v16, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
    *((_BYTE *)this + 309) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEB50);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 307) = 0;
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AE8B0);
    v5 = &stru_1803AEA80;
    goto LABEL_7;
  }
  if ( *((_BYTE *)this + 308) && **((_WORD **)this + 35) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v2 = (char *)this + 440;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 440);
    *((_QWORD *)this + 56) = -1LL;
    *((_QWORD *)this + 57) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 496);
    *((_QWORD *)this + 63) = -1LL;
    *((_QWORD *)this + 64) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 472);
    *((_QWORD *)this + 60) = -1LL;
    *((_QWORD *)this + 61) = -1LL;
    v19 = DiscoverEndpointEx(
            0LL,
            *((const unsigned __int16 **)this + 35),
            *((const unsigned __int16 **)this + 32),
            3u,
            0,
            &v33,
            (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 464),
            (unsigned __int16 **)this + 59,
            (unsigned __int16 **)this + 62,
            (unsigned __int16 **)this + 55,
            0LL);
    DiscoveryService = v19;
    if ( v19 == -2145910766 )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 307) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AE8B0);
      *((_BYTE *)this + 314) = 1;
LABEL_47:
      v5 = &stru_1803AEA60;
      goto LABEL_7;
    }
    if ( v19 < 0 )
      goto LABEL_4;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 416,
                         *((char **)this + 35),
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService >= 0 )
    {
      if ( *((_BYTE *)this + 312) )
      {
LABEL_66:
        if ( !**((_WORD **)this + 46) )
        {
          SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
          *((_BYTE *)this + 321) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AED00);
        }
        goto LABEL_68;
      }
      v6 = *((_DWORD *)this + 116) == 0;
      goto LABEL_10;
    }
    goto LABEL_24;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v20 = FindDiscoveryService(*((const unsigned __int16 **)this + 32), (const unsigned __int16 **)&v29, &v28);
  DiscoveryService = v20;
  if ( v20 == -2145910758 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 416,
      v29,
      0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v11 = &stru_1803AEA38;
    *((_BYTE *)this + 323) = 1;
    goto LABEL_27;
  }
  if ( v20 < 0 )
    goto LABEL_22;
  CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 416,
                       v29,
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_24;
  v2 = (char *)this + 440;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 440);
  *((_QWORD *)this + 56) = -1LL;
  *((_QWORD *)this + 57) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 496);
  *((_QWORD *)this + 63) = -1LL;
  *((_QWORD *)this + 64) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 472);
  *((_QWORD *)this + 60) = -1LL;
  *((_QWORD *)this + 61) = -1LL;
  v3 = (_DWORD *)((char *)this + 464);
  v21 = DiscoverEndpointEx(
          0LL,
          *((const unsigned __int16 **)this + 52),
          *((const unsigned __int16 **)this + 32),
          3u,
          0,
          &v33,
          (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 464),
          (unsigned __int16 **)this + 59,
          (unsigned __int16 **)this + 62,
          (unsigned __int16 **)this + 55,
          0LL);
  DiscoveryService = v21;
  if ( v21 == -2145910766 )
  {
LABEL_26:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v11 = &stru_1803AEA60;
    *((_BYTE *)this + 313) = 1;
LABEL_27:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v11);
    v5 = &stru_1803AE8B0;
    *((_BYTE *)this + 307) = 0;
    goto LABEL_7;
  }
  if ( v21 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 318) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AED00);
    v5 = &stru_1803AEAF8;
    *((_BYTE *)this + 308) = 1;
    goto LABEL_7;
  }
LABEL_8:
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
  if ( *((_BYTE *)this + 312) )
    goto LABEL_66;
  v6 = *v3 == 0;
LABEL_10:
  if ( v6 )
  {
    *((_BYTE *)this + 312) = 1;
    v7 = &stru_1803AEAD0;
LABEL_12:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v7);
    goto LABEL_5;
  }
LABEL_16:
  if ( *((_BYTE *)this + 312) )
    goto LABEL_66;
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v2);
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>((__int64)&DiscoveryService);
  v9 = DiscoveryService;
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
    Template_q(v8, &EnterpriseDiagnosticsWebAuthFail, (unsigned int)DiscoveryService);
LABEL_62:
    v9 = DiscoveryService;
  }
  if ( *((_BYTE *)this + 324) )
    return;
  if ( v9 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 322) = 1;
    goto LABEL_6;
  }
LABEL_68:
  *((_BYTE *)this + 307) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AE8B0);
  *(_WORD *)((char *)this + 305) = 256;
  *(_WORD *)((char *)this + 313) = 0;
  *((_BYTE *)this + 323) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AE8E0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEA38);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AE810);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEA60);
  *((_BYTE *)this + 309) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEB50);
  v22 = (const unsigned __int16 *)*((_QWORD *)this + 46);
  v23 = (const unsigned __int16 *)*((_QWORD *)this + 43);
  v24 = (const unsigned __int16 *)*((_QWORD *)this + 32);
  v35 = 0;
  v25 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v24,
          v23,
          v22,
          0,
          v33,
          (enum _CorpDeviceResult *)&v35);
  DiscoveryService = v25;
  if ( v25 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
  {
    Template_q(v26, &EnterpriseDiagnosticsEnrollViaUXFail, (unsigned int)v25);
    v25 = DiscoveryService;
  }
  if ( v25 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 307) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AE8B0);
    *((_BYTE *)this + 315) = 1;
    goto LABEL_47;
  }
  if ( v25 == -2145910768 )
    goto LABEL_30;
  if ( v25 < 0 )
  {
LABEL_35:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      Template_qq(v17, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
    *((_BYTE *)this + 309) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEB50);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 307) = 0;
    *((_BYTE *)this + 316) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AE8B0);
    v5 = &stru_1803AEAB0;
    goto LABEL_7;
  }
  if ( v35 == 3 )
  {
    v34 = 0x300000000LL;
    v31[0] = &v34;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v31);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      Template_qq(v27, &CorpDeviceManagementResult, (unsigned int)DiscoveryService);
  }
  *((_BYTE *)this + 309) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEB50);
  *((_BYTE *)this + 310) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEB28);
  if ( *((_BYTE *)this + 324) )
  {
    *((_DWORD *)this + 76) = 16842752;
    *(_WORD *)((char *)this + 309) = 0;
    *((_BYTE *)this + 308) = 0;
    *((_QWORD *)this + 39) = 0LL;
    *((_DWORD *)this + 80) = 0;
  }
}
