/*
 * XREFs of ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800CADC4
 * Callers:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800CA718 (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800C9D64 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB848 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4Reporting.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB8A4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CAX_NW4Rep.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int PolicyInt; // eax
  HRESULT v3; // eax
  LSTATUS DWORD; // eax
  const CHAR *v5; // rdx
  BOOL v6; // eax
  const CHAR *v7; // rdx
  BOOL v8; // eax
  const CHAR *v9; // rdx
  BOOL v10; // eax
  DWORD v11; // eax
  DWORD v12; // eax
  DWORD v13; // eax
  DWORD v14; // eax
  const CHAR *v15; // rdx
  BOOL v16; // eax
  DWORD v17; // eax
  __int64 v18; // r15
  _QWORD *v19; // rbx
  __int64 v20; // r13
  int v21; // edx
  __int64 v22; // r12
  __int64 v23; // r14
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 *v27; // rcx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // edx
  __int64 *v32; // rcx
  __int64 v33; // rax
  int v34; // edx
  __int64 *v35; // rcx
  __int64 v36; // rax
  int v37; // edx
  __int64 *v38; // rcx
  __int64 v39; // rax
  int v40; // edx
  _QWORD *v41; // rcx
  __int64 v42; // rax
  int v43; // edx
  __int64 *v44; // rcx
  __int64 v45; // rax
  int v46; // edx
  __int64 *v47; // rcx
  __int64 v48; // rax
  int v49; // edx
  _QWORD *v50; // rcx
  __int64 v51; // rax
  int v52; // edx
  _QWORD *v53; // rcx
  __int64 v54; // rax
  int v55; // edx
  _QWORD *v56; // rcx
  __int64 v57; // rbx
  _QWORD *v58; // rax
  int v59; // edx
  __int64 v60; // rcx
  __int64 *v61; // rcx
  unsigned int v63; // [rsp+30h] [rbp-59h] BYREF
  _QWORD *v64; // [rsp+38h] [rbp-51h] BYREF
  __int64 v65; // [rsp+40h] [rbp-49h] BYREF
  __int64 v66; // [rsp+48h] [rbp-41h] BYREF
  __int64 v67; // [rsp+50h] [rbp-39h] BYREF
  __int64 v68; // [rsp+58h] [rbp-31h] BYREF
  __int64 v69; // [rsp+60h] [rbp-29h] BYREF
  __int64 v70; // [rsp+68h] [rbp-21h] BYREF
  __int64 v71; // [rsp+70h] [rbp-19h] BYREF
  __int64 v72; // [rsp+78h] [rbp-11h] BYREF
  __int64 v73; // [rsp+80h] [rbp-9h] BYREF
  __int64 v74; // [rsp+88h] [rbp-1h] BYREF
  __int64 v75[10]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v77; // [rsp+F0h] [rbp+67h] BYREF
  int v78; // [rsp+F8h] [rbp+6Fh] BYREF
  DWORD pdwValue; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v80; // [rsp+108h] [rbp+7Fh] BYREF

  v78 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v78);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      268LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)PolicyInt);
  pdwValue = 1;
  v3 = SLGetWindowsInformationDWORD(L"WindowsInkWorkspace-Enabled", &pdwValue);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      272LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v3);
  v80 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsUpdate",
            (const WCHAR *)L"UpdateDesiredVisibility",
            &v80);
  if ( DWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      279LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)DWORD);
  v63 = 2;
  LODWORD(v64) = 403;
  LOBYTE(v77) = SHRestricted(REST_HIDECLOCK) != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    v75,
    (unsigned int *)&v64,
    &v63,
    (char *)&v77,
    &stru_180343558);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = SHWindowsPolicy(&POLID_HideSCAVolume, v5), LOBYTE(v77) = 0, v6) )
    LOBYTE(v77) = 1;
  LODWORD(v64) = 3;
  v63 = 404;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v74,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    (struct _GUID *)&SCAID_Volume);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v8 = SHWindowsPolicy(POLID_HideSCANetwork, v7), LOBYTE(v77) = 0, v8) )
    LOBYTE(v77) = 1;
  LODWORD(v64) = 4;
  v63 = 405;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v73,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    (struct _GUID *)&SCAID_Network);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v10 = SHWindowsPolicy(&POLID_HideSCAPower, v9), LOBYTE(v77) = 0, v10) )
    LOBYTE(v77) = 1;
  LODWORD(v64) = 5;
  v63 = 406;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v72,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    (struct _GUID *)&SCAID_Power);
  v11 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v64) = 7;
  v63 = 417;
  LOBYTE(v77) = v11 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v69,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    &stru_180343528);
  v12 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v64) = 11;
  v63 = 420;
  LOBYTE(v77) = v12 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v68,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    &stru_180343568);
  v13 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v64) = 13;
  v63 = 422;
  LOBYTE(v77) = v13 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v67,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    &stru_180343538);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || !v78 || (LOBYTE(v77) = 0, !pdwValue) )
    LOBYTE(v77) = 1;
  LODWORD(v64) = 12;
  v63 = 421;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v66,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    &stru_180343578);
  v14 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v64) = 10;
  v63 = 419;
  LOBYTE(v77) = v14 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v71,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    &SCAID_Geolocation);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
    || (v16 = SHWindowsPolicy(POLID_DisableNotificationCenter, v15), LOBYTE(v77) = 0, v16) )
  {
    LOBYTE(v77) = 1;
  }
  LODWORD(v64) = 8;
  v63 = 418;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v70,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    &stru_180343548);
  v17 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v64) = 14;
  v63 = 423;
  LOBYTE(v77) = v17 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v65,
    &v63,
    (unsigned int *)&v64,
    (char *)&v77,
    (struct _GUID *)&SCAID_WindowsUpdate);
  v18 = v70;
  v19 = (_QWORD *)((char *)this + 168);
  v20 = v71;
  v21 = 0;
  v22 = v72;
  v23 = v73;
  v24 = v19[1];
  v25 = v74;
  v26 = v75[0];
  v64 = v19;
  v77 = 0;
  if ( v24 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v24 + 1);
    v21 = v77;
    if ( v77 < 0 )
      goto LABEL_28;
  }
  v27 = (__int64 *)(*v19 + 8 * v19[1]++);
  if ( v27 )
  {
    *v27 = v26;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v27);
    v21 = v77;
  }
  if ( v21 < 0 )
  {
LABEL_28:
    v28 = (unsigned int)v21;
    v29 = 348LL;
LABEL_83:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v29,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v28);
    v57 = v65;
    goto LABEL_93;
  }
  v30 = v19[1];
  v31 = 0;
  v77 = 0;
  if ( v30 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v30 + 1);
    v31 = v77;
    if ( v77 < 0 )
      goto LABEL_34;
  }
  v32 = (__int64 *)(*v19 + 8 * v19[1]++);
  if ( v32 )
  {
    *v32 = v25;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v32);
    v31 = v77;
  }
  if ( v31 < 0 )
  {
LABEL_34:
    v28 = (unsigned int)v31;
    v29 = 349LL;
    goto LABEL_83;
  }
  v33 = v19[1];
  v34 = 0;
  v77 = 0;
  if ( v33 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v33 + 1);
    v34 = v77;
    if ( v77 < 0 )
      goto LABEL_40;
  }
  v35 = (__int64 *)(*v19 + 8 * v19[1]++);
  if ( v35 )
  {
    *v35 = v23;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v35);
    v34 = v77;
  }
  if ( v34 < 0 )
  {
LABEL_40:
    v28 = (unsigned int)v34;
    v29 = 350LL;
    goto LABEL_83;
  }
  v36 = v19[1];
  v37 = 0;
  v77 = 0;
  if ( v36 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v36 + 1);
    v37 = v77;
    if ( v77 < 0 )
      goto LABEL_46;
  }
  v38 = (__int64 *)(*v19 + 8 * v19[1]++);
  if ( v38 )
  {
    *v38 = v22;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v38);
    v37 = v77;
  }
  if ( v37 < 0 )
  {
LABEL_46:
    v28 = (unsigned int)v37;
    v29 = 351LL;
    goto LABEL_83;
  }
  v39 = v19[1];
  v40 = 0;
  v77 = 0;
  if ( v39 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v39 + 1);
    v40 = v77;
    if ( v77 < 0 )
      goto LABEL_52;
  }
  v41 = (_QWORD *)(*v19 + 8 * v19[1]++);
  if ( v41 )
  {
    *v41 = v69;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v41);
    v40 = v77;
  }
  if ( v40 < 0 )
  {
LABEL_52:
    v28 = (unsigned int)v40;
    v29 = 352LL;
    goto LABEL_83;
  }
  v42 = v19[1];
  v43 = 0;
  v77 = 0;
  if ( v42 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v42 + 1);
    v43 = v77;
    if ( v77 < 0 )
      goto LABEL_58;
  }
  v44 = (__int64 *)(*v19 + 8 * v19[1]++);
  if ( v44 )
  {
    *v44 = v20;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v44);
    v43 = v77;
  }
  if ( v43 < 0 )
  {
LABEL_58:
    v28 = (unsigned int)v43;
    v29 = 353LL;
    goto LABEL_83;
  }
  v45 = v19[1];
  v46 = 0;
  v77 = 0;
  if ( v45 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v45 + 1);
    v46 = v77;
    if ( v77 < 0 )
      goto LABEL_64;
  }
  v47 = (__int64 *)(*v19 + 8 * v19[1]++);
  if ( v47 )
  {
    *v47 = v18;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v47);
    v46 = v77;
  }
  if ( v46 < 0 )
  {
LABEL_64:
    v28 = (unsigned int)v46;
    v29 = 355LL;
    goto LABEL_83;
  }
  v48 = v19[1];
  v49 = 0;
  v77 = 0;
  if ( v48 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v48 + 1);
    v49 = v77;
    if ( v77 < 0 )
      goto LABEL_70;
  }
  v50 = (_QWORD *)(*v19 + 8 * v19[1]++);
  if ( v50 )
  {
    *v50 = v68;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v50);
    v49 = v77;
  }
  if ( v49 < 0 )
  {
LABEL_70:
    v28 = (unsigned int)v49;
    v29 = 357LL;
    goto LABEL_83;
  }
  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::ReportUsageToService();
  v51 = v19[1];
  v52 = 0;
  v77 = 0;
  if ( v51 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v51 + 1);
    v52 = v77;
    if ( v77 < 0 )
      goto LABEL_76;
  }
  v53 = (_QWORD *)(*v19 + 8 * v19[1]++);
  if ( v53 )
  {
    *v53 = v66;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v53);
    v52 = v77;
  }
  if ( v52 < 0 )
  {
LABEL_76:
    v28 = (unsigned int)v52;
    v29 = 360LL;
    goto LABEL_83;
  }
  wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::ReportUsageToService();
  v54 = v19[1];
  v55 = 0;
  v77 = 0;
  if ( v54 == v19[3] )
  {
    v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v19,
            v54 + 1);
    v55 = v77;
    if ( v77 < 0 )
      goto LABEL_82;
  }
  v56 = (_QWORD *)(*v19 + 8 * v19[1]++);
  if ( v56 )
  {
    *v56 = v67;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v56);
    v55 = v77;
  }
  if ( v55 < 0 )
  {
LABEL_82:
    v28 = (unsigned int)v55;
    v29 = 364LL;
    goto LABEL_83;
  }
  v57 = v65;
  if ( v80 )
  {
    v58 = v64;
    v59 = 0;
    v77 = 0;
    v60 = v64[1];
    if ( v60 == v64[3] )
    {
      v77 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
              v64,
              v60 + 1);
      v59 = v77;
      if ( v77 < 0 )
      {
LABEL_91:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x170,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
          (const char *)(unsigned int)v59);
        goto LABEL_93;
      }
      v58 = v64;
    }
    v61 = (__int64 *)(*v58 + 8 * v58[1]++);
    if ( v61 )
    {
      *v61 = v57;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v61);
      v59 = v77;
    }
    if ( v59 < 0 )
      goto LABEL_91;
  }
  v77 = 0;
LABEL_93:
  if ( v57 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  if ( v66 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
  if ( v67 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  if ( v68 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
  if ( v69 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  return (unsigned int)v77;
}
