/*
 * XREFs of ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B77E8
 * Callers:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B7190 (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800B64E4 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B8334 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CAX_NW4Rep.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=11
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
  const CHAR *v11; // rdx
  BOOL v12; // eax
  _QWORD *v13; // rbx
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // r13
  __int64 v18; // r12
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 *v22; // rcx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // edx
  __int64 v26; // rax
  __int64 *v27; // rcx
  int v28; // edx
  __int64 v29; // rax
  __int64 *v30; // rcx
  int v31; // edx
  __int64 v32; // rax
  __int64 *v33; // rcx
  int v34; // edx
  __int64 v35; // rax
  __int64 *v36; // rcx
  int v37; // edx
  __int64 v38; // rax
  __int64 *v39; // rcx
  int v40; // edx
  __int64 v41; // rax
  __int64 *v42; // rcx
  int v43; // edx
  __int64 v44; // rax
  __int64 *v45; // rcx
  int v46; // edx
  __int64 v47; // rax
  __int64 *v48; // rcx
  int v49; // edx
  __int64 v50; // rax
  __int64 *v51; // rcx
  __int64 v52; // rbx
  int v53; // edx
  _QWORD *v54; // rax
  __int64 v55; // rcx
  __int64 *v56; // rcx
  unsigned int v58; // [rsp+30h] [rbp-59h] BYREF
  _QWORD *v59; // [rsp+38h] [rbp-51h] BYREF
  __int64 v60; // [rsp+40h] [rbp-49h] BYREF
  __int64 v61; // [rsp+48h] [rbp-41h] BYREF
  __int64 v62; // [rsp+50h] [rbp-39h] BYREF
  __int64 v63; // [rsp+58h] [rbp-31h] BYREF
  __int64 v64; // [rsp+60h] [rbp-29h] BYREF
  __int64 v65; // [rsp+68h] [rbp-21h] BYREF
  __int64 v66; // [rsp+70h] [rbp-19h] BYREF
  __int64 v67; // [rsp+78h] [rbp-11h] BYREF
  __int64 v68; // [rsp+80h] [rbp-9h] BYREF
  __int64 v69; // [rsp+88h] [rbp-1h] BYREF
  __int64 v70[10]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v72; // [rsp+F0h] [rbp+67h] BYREF
  int v73; // [rsp+F8h] [rbp+6Fh] BYREF
  DWORD pdwValue; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v75; // [rsp+108h] [rbp+7Fh] BYREF

  v70[1] = -2LL;
  v73 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v73);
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
  v75 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsUpdate",
            (const WCHAR *)L"UpdateDesiredVisibility",
            &v75);
  if ( DWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      279LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)DWORD);
  LOBYTE(v72) = SHRestricted(REST_HIDECLOCK) != 0;
  v58 = 2;
  LODWORD(v59) = 403;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    v70,
    (unsigned int *)&v59,
    &v58,
    (char *)&v72,
    &stru_18030C7C8);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = SHWindowsPolicy(&POLID_HideSCAVolume, v5), LOBYTE(v72) = 0, v6) )
    LOBYTE(v72) = 1;
  LODWORD(v59) = 3;
  v58 = 404;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v69,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    (struct _GUID *)&SCAID_Volume);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v8 = SHWindowsPolicy(POLID_HideSCANetwork, v7), LOBYTE(v72) = 0, v8) )
    LOBYTE(v72) = 1;
  LODWORD(v59) = 4;
  v58 = 405;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v68,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    (struct _GUID *)&SCAID_Network);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v10 = SHWindowsPolicy(&POLID_HideSCAPower, v9), LOBYTE(v72) = 0, v10) )
    LOBYTE(v72) = 1;
  LODWORD(v59) = 5;
  v58 = 406;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v67,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    (struct _GUID *)&SCAID_Power);
  LOBYTE(v72) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v59) = 7;
  v58 = 417;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v64,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    &stru_18030C7B8);
  LOBYTE(v72) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v59) = 11;
  v58 = 420;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v63,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    &stru_18030C7F8);
  LOBYTE(v72) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v59) = 13;
  v58 = 422;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v62,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    &stru_18030C808);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || !v73 || (LOBYTE(v72) = 0, !pdwValue) )
    LOBYTE(v72) = 1;
  LODWORD(v59) = 12;
  v58 = 421;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v61,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    &stru_18030C7E8);
  LOBYTE(v72) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v59) = 10;
  v58 = 419;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v66,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    &SCAID_Geolocation);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
    || (v12 = SHWindowsPolicy(POLID_DisableNotificationCenter, v11), LOBYTE(v72) = 0, v12) )
  {
    LOBYTE(v72) = 1;
  }
  LODWORD(v59) = 8;
  v58 = 418;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v65,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    &stru_18030C7D8);
  LOBYTE(v72) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v59) = 14;
  v58 = 423;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v60,
    &v58,
    (unsigned int *)&v59,
    (char *)&v72,
    (struct _GUID *)&SCAID_WindowsUpdate);
  v13 = (_QWORD *)((char *)this + 168);
  v59 = v13;
  v14 = 0;
  v72 = 0;
  v15 = v13[1];
  v16 = v65;
  v17 = v66;
  v18 = v67;
  v19 = v68;
  v20 = v69;
  v21 = v70[0];
  if ( v15 == v13[3] )
  {
    v14 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v15 + 1);
    v72 = v14;
    if ( v14 < 0 )
      goto LABEL_28;
  }
  v22 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v22 )
  {
    *v22 = v21;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
    v14 = v72;
  }
  if ( v14 < 0 )
  {
LABEL_28:
    v23 = (unsigned int)v14;
    v24 = 348LL;
LABEL_83:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v24,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v23);
    v52 = v60;
    goto LABEL_93;
  }
  v25 = 0;
  v72 = 0;
  v26 = v13[1];
  if ( v26 == v13[3] )
  {
    v25 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v26 + 1);
    v72 = v25;
    if ( v25 < 0 )
      goto LABEL_34;
  }
  v27 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v27 )
  {
    *v27 = v20;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v27);
    v25 = v72;
  }
  if ( v25 < 0 )
  {
LABEL_34:
    v23 = (unsigned int)v25;
    v24 = 349LL;
    goto LABEL_83;
  }
  v28 = 0;
  v72 = 0;
  v29 = v13[1];
  if ( v29 == v13[3] )
  {
    v28 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v29 + 1);
    v72 = v28;
    if ( v28 < 0 )
      goto LABEL_40;
  }
  v30 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v30 )
  {
    *v30 = v19;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v30);
    v28 = v72;
  }
  if ( v28 < 0 )
  {
LABEL_40:
    v23 = (unsigned int)v28;
    v24 = 350LL;
    goto LABEL_83;
  }
  v31 = 0;
  v72 = 0;
  v32 = v13[1];
  if ( v32 == v13[3] )
  {
    v31 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v32 + 1);
    v72 = v31;
    if ( v31 < 0 )
      goto LABEL_46;
  }
  v33 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v33 )
  {
    *v33 = v18;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v33);
    v31 = v72;
  }
  if ( v31 < 0 )
  {
LABEL_46:
    v23 = (unsigned int)v31;
    v24 = 351LL;
    goto LABEL_83;
  }
  v34 = 0;
  v72 = 0;
  v35 = v13[1];
  if ( v35 == v13[3] )
  {
    v34 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v35 + 1);
    v72 = v34;
    if ( v34 < 0 )
      goto LABEL_52;
  }
  v36 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v36 )
  {
    *v36 = v64;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v36);
    v34 = v72;
  }
  if ( v34 < 0 )
  {
LABEL_52:
    v23 = (unsigned int)v34;
    v24 = 352LL;
    goto LABEL_83;
  }
  v37 = 0;
  v72 = 0;
  v38 = v13[1];
  if ( v38 == v13[3] )
  {
    v37 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v38 + 1);
    v72 = v37;
    if ( v37 < 0 )
      goto LABEL_58;
  }
  v39 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v39 )
  {
    *v39 = v17;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v39);
    v37 = v72;
  }
  if ( v37 < 0 )
  {
LABEL_58:
    v23 = (unsigned int)v37;
    v24 = 353LL;
    goto LABEL_83;
  }
  v40 = 0;
  v72 = 0;
  v41 = v13[1];
  if ( v41 == v13[3] )
  {
    v40 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v41 + 1);
    v72 = v40;
    if ( v40 < 0 )
      goto LABEL_64;
  }
  v42 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v42 )
  {
    *v42 = v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v42);
    v40 = v72;
  }
  if ( v40 < 0 )
  {
LABEL_64:
    v23 = (unsigned int)v40;
    v24 = 355LL;
    goto LABEL_83;
  }
  v43 = 0;
  v72 = 0;
  v44 = v13[1];
  if ( v44 == v13[3] )
  {
    v43 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v44 + 1);
    v72 = v43;
    if ( v43 < 0 )
      goto LABEL_70;
  }
  v45 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v45 )
  {
    *v45 = v63;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v45);
    v43 = v72;
  }
  if ( v43 < 0 )
  {
LABEL_70:
    v23 = (unsigned int)v43;
    v24 = 357LL;
    goto LABEL_83;
  }
  v46 = 0;
  v72 = 0;
  v47 = v13[1];
  if ( v47 == v13[3] )
  {
    v46 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v47 + 1);
    v72 = v46;
    if ( v46 < 0 )
      goto LABEL_76;
  }
  v48 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v48 )
  {
    *v48 = v61;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v48);
    v46 = v72;
  }
  if ( v46 < 0 )
  {
LABEL_76:
    v23 = (unsigned int)v46;
    v24 = 358LL;
    goto LABEL_83;
  }
  wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::ReportUsageToService();
  v49 = 0;
  v72 = 0;
  v50 = v13[1];
  if ( v50 == v13[3] )
  {
    v49 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v13,
            v50 + 1);
    v72 = v49;
    if ( v49 < 0 )
      goto LABEL_82;
  }
  v51 = (__int64 *)(*v13 + 8 * v13[1]++);
  if ( v51 )
  {
    *v51 = v62;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v51);
    v49 = v72;
  }
  if ( v49 < 0 )
  {
LABEL_82:
    v23 = (unsigned int)v49;
    v24 = 361LL;
    goto LABEL_83;
  }
  v52 = v60;
  if ( v75 )
  {
    v53 = 0;
    v72 = 0;
    v54 = v59;
    v55 = v59[1];
    if ( v55 == v59[3] )
    {
      v53 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
              v59,
              v55 + 1);
      v72 = v53;
      if ( v53 < 0 )
      {
LABEL_91:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x16D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
          (const char *)(unsigned int)v53);
        goto LABEL_93;
      }
      v54 = v59;
    }
    v56 = (__int64 *)(*v54 + 8 * v54[1]++);
    if ( v56 )
    {
      *v56 = v52;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v56);
      v53 = v72;
    }
    if ( v53 < 0 )
      goto LABEL_91;
  }
  v72 = 0;
LABEL_93:
  if ( v52 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  if ( v61 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  if ( v62 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  if ( v63 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
  if ( v64 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  return v72;
}
