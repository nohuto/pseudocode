/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18017C774
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180180C40 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     McTemplateU0 @ 0x18001FCDC (McTemplateU0.c)
 *     McTemplateU0q @ 0x180029938 (McTemplateU0q.c)
 *     McTemplateU0qq @ 0x180029990 (McTemplateU0qq.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017AB40 (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017ABCC (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017AD70 (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017ADFC (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017AE88 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017AF14 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x18017AFA0 (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017B434 (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x18017D8D0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x18017DD84 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x18017FB80 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801806B4 (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___ @ 0x180181F4C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceNotification_--.c)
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
  if ( *((_BYTE *)this + 329) )
  {
    v2 = (char *)this + 456;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 512);
    *((_QWORD *)this + 65) = -1LL;
    *((_QWORD *)this + 66) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 488);
    *((_QWORD *)this + 62) = -1LL;
    *((_QWORD *)this + 63) = -1LL;
    v3 = (_DWORD *)((char *)this + 480);
    v4 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 54),
           *((const unsigned __int16 **)this + 34),
           3u,
           0x10u,
           &v33,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 480),
           (unsigned __int16 **)this + 61,
           (unsigned __int16 **)this + 64,
           (unsigned __int16 **)v2,
           0LL);
    DiscoveryService = v4;
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 330) )
  {
    v2 = (char *)this + 456;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 512);
    *((_QWORD *)this + 65) = -1LL;
    *((_QWORD *)this + 66) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 488);
    *((_QWORD *)this + 62) = -1LL;
    *((_QWORD *)this + 63) = -1LL;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((const unsigned __int16 **)this + 37),
                         *((const unsigned __int16 **)this + 34),
                         3u,
                         0x10u,
                         &v33,
                         (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 480),
                         (unsigned __int16 **)this + 61,
                         (unsigned __int16 **)this + 64,
                         (unsigned __int16 **)v2,
                         0LL);
    if ( DiscoveryService < 0 )
      goto LABEL_4;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    goto LABEL_16;
  }
  if ( *((_BYTE *)this + 339) )
  {
    DiscoveryService = FindDiscoveryServiceEx(
                         *((const unsigned __int16 **)this + 34),
                         0x40u,
                         (const unsigned __int16 **)&v29,
                         &v28);
    if ( DiscoveryService < 0 )
    {
LABEL_22:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>((__int64)&DiscoveryService);
      v7 = &stru_180329E48;
      *((_BYTE *)this + 324) = 1;
      goto LABEL_12;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 432,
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
    v2 = (char *)this + 456;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 512);
    *((_QWORD *)this + 65) = -1LL;
    *((_QWORD *)this + 66) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 488);
    *((_QWORD *)this + 62) = -1LL;
    *((_QWORD *)this + 63) = -1LL;
    v3 = (_DWORD *)((char *)this + 480);
    v4 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 54),
           *((const unsigned __int16 **)this + 34),
           3u,
           0,
           &v33,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 480),
           (unsigned __int16 **)this + 61,
           (unsigned __int16 **)this + 64,
           (unsigned __int16 **)this + 57,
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
        *((_BYTE *)this + 334) = 1;
LABEL_6:
        v5 = &stru_18032A030;
LABEL_7:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v5);
        return;
      }
      goto LABEL_8;
    }
    goto LABEL_26;
  }
  if ( *((_BYTE *)this + 331) )
  {
    *((_BYTE *)this + 331) = 0;
    *((_BYTE *)this + 325) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A0F0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A138);
    v12 = (const unsigned __int16 *)*((_QWORD *)this + 48);
    v13 = (const unsigned __int16 *)*((_QWORD *)this + 45);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 34);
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
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            v31);
          CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
          if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
            McTemplateU0qq(v18, &CorpDeviceManagementResult, DiscoveryService);
        }
        *((_BYTE *)this + 325) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A138);
        v5 = &stru_18032A110;
        *((_BYTE *)this + 326) = 1;
        goto LABEL_7;
      }
      DiscoveryService = -2145910768;
      goto LABEL_35;
    }
LABEL_30:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq(v16, &CorpDeviceManagementResult, DiscoveryService);
    *((_BYTE *)this + 325) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A138);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 323) = 0;
    *((_BYTE *)this + 333) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329E78);
    v5 = &stru_18032A078;
    goto LABEL_7;
  }
  if ( *((_BYTE *)this + 324) && **((_WORD **)this + 37) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v2 = (char *)this + 456;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
    *((_QWORD *)this + 58) = -1LL;
    *((_QWORD *)this + 59) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 512);
    *((_QWORD *)this + 65) = -1LL;
    *((_QWORD *)this + 66) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 488);
    *((_QWORD *)this + 62) = -1LL;
    *((_QWORD *)this + 63) = -1LL;
    v19 = DiscoverEndpointEx(
            0LL,
            *((const unsigned __int16 **)this + 37),
            *((const unsigned __int16 **)this + 34),
            3u,
            0,
            &v33,
            (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 480),
            (unsigned __int16 **)this + 61,
            (unsigned __int16 **)this + 64,
            (unsigned __int16 **)this + 57,
            0LL);
    DiscoveryService = v19;
    if ( v19 == -2145910766 )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 323) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329E78);
      *((_BYTE *)this + 330) = 1;
LABEL_47:
      v5 = &stru_18032A0F0;
      goto LABEL_7;
    }
    if ( v19 < 0 )
      goto LABEL_4;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 432,
                         *((char **)this + 37),
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService >= 0 )
    {
      if ( *((_BYTE *)this + 328) )
      {
LABEL_66:
        if ( !**((_WORD **)this + 48) )
        {
          SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
          *((_BYTE *)this + 337) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A030);
        }
        goto LABEL_68;
      }
      v6 = *((_DWORD *)this + 120) == 0;
      goto LABEL_10;
    }
    goto LABEL_24;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v20 = FindDiscoveryService(*((const unsigned __int16 **)this + 34), (const unsigned __int16 **)&v29, &v28);
  DiscoveryService = v20;
  if ( v20 == -2145910758 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 432,
      v29,
      0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v11 = &stru_18032A0C8;
    *((_BYTE *)this + 339) = 1;
    goto LABEL_27;
  }
  if ( v20 < 0 )
    goto LABEL_22;
  CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 432,
                       v29,
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_24;
  v2 = (char *)this + 456;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 456);
  *((_QWORD *)this + 58) = -1LL;
  *((_QWORD *)this + 59) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 512);
  *((_QWORD *)this + 65) = -1LL;
  *((_QWORD *)this + 66) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 488);
  *((_QWORD *)this + 62) = -1LL;
  *((_QWORD *)this + 63) = -1LL;
  v3 = (_DWORD *)((char *)this + 480);
  v21 = DiscoverEndpointEx(
          0LL,
          *((const unsigned __int16 **)this + 54),
          *((const unsigned __int16 **)this + 34),
          3u,
          0,
          &v33,
          (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 480),
          (unsigned __int16 **)this + 61,
          (unsigned __int16 **)this + 64,
          (unsigned __int16 **)this + 57,
          0LL);
  DiscoveryService = v21;
  if ( v21 == -2145910766 )
  {
LABEL_26:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v11 = &stru_18032A0F0;
    *((_BYTE *)this + 329) = 1;
LABEL_27:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v11);
    v5 = &stru_180329E78;
    *((_BYTE *)this + 323) = 0;
    goto LABEL_7;
  }
  if ( v21 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 334) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A030);
    v5 = &stru_180329E48;
    *((_BYTE *)this + 324) = 1;
    goto LABEL_7;
  }
LABEL_8:
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
  if ( *((_BYTE *)this + 328) )
    goto LABEL_66;
  v6 = *v3 == 0;
LABEL_10:
  if ( v6 )
  {
    *((_BYTE *)this + 328) = 1;
    v7 = &stru_180329E20;
LABEL_12:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v7);
    goto LABEL_5;
  }
LABEL_16:
  if ( *((_BYTE *)this + 328) )
    goto LABEL_66;
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v2);
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>((__int64)&DiscoveryService);
  v9 = DiscoveryService;
  if ( DiscoveryService >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
    {
      McTemplateU0(MDM_ENTERPRISE_DIAGNOSTICS_Context, (EVENT_DESCRIPTOR *)"6");
      goto LABEL_62;
    }
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0q(v8, (EVENT_DESCRIPTOR *)"5", DiscoveryService);
LABEL_62:
    v9 = DiscoveryService;
  }
  if ( *((_BYTE *)this + 340) )
    return;
  if ( v9 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 338) = 1;
    goto LABEL_6;
  }
LABEL_68:
  *((_BYTE *)this + 323) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329E78);
  *(_WORD *)((char *)this + 321) = 256;
  *(_WORD *)((char *)this + 329) = 0;
  *((_BYTE *)this + 339) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329EA8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A0C8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329EC8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A0F0);
  *((_BYTE *)this + 325) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A138);
  v22 = (const unsigned __int16 *)*((_QWORD *)this + 48);
  v23 = (const unsigned __int16 *)*((_QWORD *)this + 45);
  v24 = (const unsigned __int16 *)*((_QWORD *)this + 34);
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
  if ( v25 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0q(v26, &EnterpriseDiagnosticsEnrollViaUXFail, v25);
    v25 = DiscoveryService;
  }
  if ( v25 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 323) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329E78);
    *((_BYTE *)this + 331) = 1;
    goto LABEL_47;
  }
  if ( v25 == -2145910768 )
    goto LABEL_30;
  if ( v25 < 0 )
  {
LABEL_35:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq(v17, &CorpDeviceManagementResult, DiscoveryService);
    *((_BYTE *)this + 325) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A138);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 323) = 0;
    *((_BYTE *)this + 332) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329E78);
    v5 = &stru_18032A0A8;
    goto LABEL_7;
  }
  if ( v35 == 3 )
  {
    v34 = 0x300000000LL;
    v31[0] = &v34;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v31);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq(v27, &CorpDeviceManagementResult, DiscoveryService);
  }
  *((_BYTE *)this + 325) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A138);
  *((_BYTE *)this + 326) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A110);
  if ( *((_BYTE *)this + 340) )
  {
    *((_DWORD *)this + 80) = 16842752;
    *(_WORD *)((char *)this + 325) = 0;
    *((_BYTE *)this + 324) = 0;
    *((_QWORD *)this + 41) = 0LL;
    *((_DWORD *)this + 84) = 0;
  }
}
