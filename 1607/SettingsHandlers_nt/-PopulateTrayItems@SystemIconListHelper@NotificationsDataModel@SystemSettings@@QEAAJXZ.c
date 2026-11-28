/*
 * XREFs of ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800F0240
 * Callers:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800EFCDC (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800EF2A8 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ @ 0x1800F10E0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int PolicyInt; // eax
  HRESULT v3; // eax
  DWORD v4; // eax
  const CHAR *v5; // rdx
  BOOL v6; // eax
  const CHAR *v7; // rdx
  BOOL v8; // eax
  const CHAR *v9; // rdx
  BOOL v10; // eax
  DWORD v11; // eax
  DWORD v12; // eax
  DWORD v13; // eax
  const CHAR *v14; // rdx
  BOOL v15; // eax
  __int64 v16; // r14
  _QWORD *v17; // r8
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // r12
  __int64 v21; // r13
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 *v26; // rcx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // edx
  __int64 *v31; // rcx
  __int64 v32; // rax
  int v33; // edx
  __int64 *v34; // rcx
  __int64 v35; // rax
  int v36; // edx
  __int64 *v37; // rcx
  __int64 v38; // rax
  int v39; // edx
  __int64 *v40; // rcx
  __int64 v41; // rax
  int v42; // edx
  _QWORD *v43; // rcx
  __int64 v44; // rax
  int v45; // edx
  __int64 *v46; // rcx
  __int64 v47; // rax
  int v48; // edx
  _QWORD *v49; // rcx
  void *v50; // r8
  _QWORD *v51; // rax
  int v52; // edx
  __int64 v53; // rcx
  __int64 *v54; // rcx
  unsigned int v56; // [rsp+30h] [rbp-39h] BYREF
  __int64 v57; // [rsp+38h] [rbp-31h] BYREF
  __int64 v58; // [rsp+40h] [rbp-29h] BYREF
  __int64 v59; // [rsp+48h] [rbp-21h] BYREF
  __int64 v60; // [rsp+50h] [rbp-19h] BYREF
  __int64 v61; // [rsp+58h] [rbp-11h] BYREF
  __int64 v62; // [rsp+60h] [rbp-9h] BYREF
  __int64 v63; // [rsp+68h] [rbp-1h] BYREF
  __int64 v64; // [rsp+70h] [rbp+7h] BYREF
  __int64 v65[9]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v67; // [rsp+D0h] [rbp+67h] BYREF
  int v68; // [rsp+D8h] [rbp+6Fh] BYREF
  DWORD pdwValue; // [rsp+E0h] [rbp+77h] BYREF
  _QWORD *v70; // [rsp+E8h] [rbp+7Fh] BYREF

  v68 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v68);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)PolicyInt);
  pdwValue = 1;
  v3 = SLGetWindowsInformationDWORD(L"WindowsInkWorkspace-Enabled", &pdwValue);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v3);
  v4 = SHRestricted(REST_HIDECLOCK);
  LODWORD(v70) = 2;
  v56 = 403;
  LOBYTE(v67) = v4 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    v65,
    &v56,
    (unsigned int *)&v70,
    (char *)&v67,
    &stru_180395DB0);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = SHWindowsPolicy(&POLID_HideSCAVolume, v5), LOBYTE(v67) = 0, v6) )
    LOBYTE(v67) = 1;
  LODWORD(v70) = 3;
  v56 = 404;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v64,
    &v56,
    (unsigned int *)&v70,
    (char *)&v67,
    (struct _GUID *)&SCAID_Volume);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v8 = SHWindowsPolicy(POLID_HideSCANetwork, v7), LOBYTE(v67) = 0, v8) )
    LOBYTE(v67) = 1;
  LODWORD(v70) = 4;
  v56 = 405;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v63,
    &v56,
    (unsigned int *)&v70,
    (char *)&v67,
    (struct _GUID *)&SCAID_Network);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v10 = SHWindowsPolicy(&POLID_HideSCAPower, v9), LOBYTE(v67) = 0, v10) )
    LOBYTE(v67) = 1;
  LODWORD(v70) = 5;
  v56 = 406;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v62,
    &v56,
    (unsigned int *)&v70,
    (char *)&v67,
    (struct _GUID *)&SCAID_Power);
  v11 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v70) = 7;
  v56 = 417;
  LOBYTE(v67) = v11 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v61,
    &v56,
    (unsigned int *)&v70,
    (char *)&v67,
    &stru_180395D80);
  v12 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v70) = 11;
  v56 = 420;
  LOBYTE(v67) = v12 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v58,
    &v56,
    (unsigned int *)&v70,
    (char *)&v67,
    &stru_180395D90);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || !v68 || (LOBYTE(v67) = 0, !pdwValue) )
    LOBYTE(v67) = 1;
  LODWORD(v70) = 12;
  v56 = 421;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v59,
    &v56,
    (unsigned int *)&v70,
    (char *)&v67,
    &stru_180395DC0);
  v13 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v70) = 10;
  v56 = 419;
  LOBYTE(v67) = v13 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v57,
    &v56,
    (unsigned int *)&v70,
    (char *)&v67,
    &SCAID_Geolocation);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
    || (v15 = SHWindowsPolicy(POLID_DisableNotificationCenter, v14), LOBYTE(v67) = 0, v15) )
  {
    LOBYTE(v67) = 1;
  }
  LODWORD(v70) = 8;
  v56 = 418;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v60,
    &v56,
    (unsigned int *)&v70,
    (char *)&v67,
    &stru_180395DA0);
  v16 = v59;
  v17 = (_QWORD *)((char *)this + 168);
  v18 = *((_QWORD *)this + 22);
  v19 = 0;
  v20 = v60;
  v21 = v61;
  v22 = v62;
  v23 = v63;
  v24 = v64;
  v25 = v65[0];
  v70 = v17;
  v67 = 0;
  if ( v18 == v17[3] )
  {
    v67 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v17,
            v18 + 1,
            v17);
    v19 = v67;
    if ( v67 < 0 )
    {
LABEL_27:
      v27 = (unsigned int)v19;
      v28 = 327LL;
LABEL_84:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)v27);
      goto LABEL_86;
    }
    v17 = v70;
  }
  v26 = (__int64 *)(*v17 + 8 * v17[1]++);
  if ( v26 )
  {
    *v26 = v25;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v26);
    v17 = v70;
    v19 = v67;
  }
  if ( v19 < 0 )
    goto LABEL_27;
  v29 = v17[1];
  v30 = 0;
  v67 = 0;
  if ( v29 == v17[3] )
  {
    v67 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v17,
            v29 + 1,
            v17);
    v30 = v67;
    if ( v67 < 0 )
    {
LABEL_34:
      v27 = (unsigned int)v30;
      v28 = 328LL;
      goto LABEL_84;
    }
    v17 = v70;
  }
  v31 = (__int64 *)(*v17 + 8 * v17[1]++);
  if ( v31 )
  {
    *v31 = v24;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v31);
    v17 = v70;
    v30 = v67;
  }
  if ( v30 < 0 )
    goto LABEL_34;
  v32 = v17[1];
  v33 = 0;
  v67 = 0;
  if ( v32 == v17[3] )
  {
    v67 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v17,
            v32 + 1,
            v17);
    v33 = v67;
    if ( v67 < 0 )
    {
LABEL_41:
      v27 = (unsigned int)v33;
      v28 = 329LL;
      goto LABEL_84;
    }
    v17 = v70;
  }
  v34 = (__int64 *)(*v17 + 8 * v17[1]++);
  if ( v34 )
  {
    *v34 = v23;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v34);
    v17 = v70;
    v33 = v67;
  }
  if ( v33 < 0 )
    goto LABEL_41;
  v35 = v17[1];
  v36 = 0;
  v67 = 0;
  if ( v35 == v17[3] )
  {
    v67 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v17,
            v35 + 1,
            v17);
    v36 = v67;
    if ( v67 < 0 )
    {
LABEL_48:
      v27 = (unsigned int)v36;
      v28 = 330LL;
      goto LABEL_84;
    }
    v17 = v70;
  }
  v37 = (__int64 *)(*v17 + 8 * v17[1]++);
  if ( v37 )
  {
    *v37 = v22;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v37);
    v17 = v70;
    v36 = v67;
  }
  if ( v36 < 0 )
    goto LABEL_48;
  v38 = v17[1];
  v39 = 0;
  v67 = 0;
  if ( v38 == v17[3] )
  {
    v67 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v17,
            v38 + 1,
            v17);
    v39 = v67;
    if ( v67 < 0 )
    {
LABEL_55:
      v27 = (unsigned int)v39;
      v28 = 331LL;
      goto LABEL_84;
    }
    v17 = v70;
  }
  v40 = (__int64 *)(*v17 + 8 * v17[1]++);
  if ( v40 )
  {
    *v40 = v21;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v40);
    v17 = v70;
    v39 = v67;
  }
  if ( v39 < 0 )
    goto LABEL_55;
  v41 = v17[1];
  v42 = 0;
  v67 = 0;
  if ( v41 == v17[3] )
  {
    v67 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v17,
            v41 + 1,
            v17);
    v42 = v67;
    if ( v67 < 0 )
    {
LABEL_62:
      v27 = (unsigned int)v42;
      v28 = 332LL;
      goto LABEL_84;
    }
    v17 = v70;
  }
  v43 = (_QWORD *)(*v17 + 8 * v17[1]++);
  if ( v43 )
  {
    *v43 = v57;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v43);
    v17 = v70;
    v42 = v67;
  }
  if ( v42 < 0 )
    goto LABEL_62;
  v44 = v17[1];
  v45 = 0;
  v67 = 0;
  if ( v44 == v17[3] )
  {
    v67 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v17,
            v44 + 1,
            v17);
    v45 = v67;
    if ( v67 < 0 )
    {
LABEL_69:
      v27 = (unsigned int)v45;
      v28 = 334LL;
      goto LABEL_84;
    }
    v17 = v70;
  }
  v46 = (__int64 *)(*v17 + 8 * v17[1]++);
  if ( v46 )
  {
    *v46 = v20;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v46);
    v17 = v70;
    v45 = v67;
  }
  if ( v45 < 0 )
    goto LABEL_69;
  v47 = v17[1];
  v48 = 0;
  v67 = 0;
  if ( v47 == v17[3] )
  {
    v67 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v17,
            v47 + 1,
            v17);
    v48 = v67;
    if ( v67 < 0 )
    {
LABEL_76:
      v27 = (unsigned int)v48;
      v28 = 336LL;
      goto LABEL_84;
    }
    v17 = v70;
  }
  v49 = (_QWORD *)(*v17 + 8 * v17[1]++);
  if ( v49 )
  {
    *v49 = v58;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v49);
    v48 = v67;
  }
  if ( v48 < 0 )
    goto LABEL_76;
  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::__private_IsEnabledPreCheck();
  v51 = v70;
  v52 = 0;
  v67 = 0;
  v53 = v70[1];
  if ( v53 == v70[3] )
  {
    v67 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v70,
            v53 + 1,
            v50);
    v52 = v67;
    if ( v67 < 0 )
    {
LABEL_83:
      v27 = (unsigned int)v52;
      v28 = 339LL;
      goto LABEL_84;
    }
    v51 = v70;
  }
  v54 = (__int64 *)(*v51 + 8 * v51[1]++);
  if ( v54 )
  {
    *v54 = v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v54);
    v52 = v67;
  }
  if ( v52 < 0 )
    goto LABEL_83;
  v67 = 0;
LABEL_86:
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  if ( v57 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  if ( v58 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  return (unsigned int)v67;
}
