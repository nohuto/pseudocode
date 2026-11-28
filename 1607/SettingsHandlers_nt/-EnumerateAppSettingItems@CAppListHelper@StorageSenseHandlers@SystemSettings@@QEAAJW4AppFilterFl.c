/*
 * XREFs of ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802BF080
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E9220 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801F6CC0 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _lambda_feaeff520a6c958086ace172d11fd6ff_::_lambda_invoker_cdecl_ @ 0x1802BC430 (_lambda_feaeff520a6c958086ace172d11fd6ff_--_lambda_invoker_cdecl_.c)
 *     ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x1802C3BF0 (-HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800105E0 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x180087ABC (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x1802BCEEC (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x1802BF7E0 (-EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        __int64 a1,
        int a2,
        int a3)
{
  unsigned int v6; // r13d
  int *Value; // rsi
  unsigned int v8; // ecx
  __int64 v9; // rbx
  int v10; // ebx
  int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r12
  unsigned int v16; // ecx
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // eax
  int v21; // eax
  __int64 v22; // r14
  struct SystemSettings::DataModel::IPackageInfo *v23; // rbx
  unsigned int v24; // ecx
  PCWSTR StringRawBuffer; // rax
  unsigned int v26; // ecx
  __int64 v27; // rbx
  PCWSTR v28; // rax
  USHORT v29; // dx
  unsigned int v30; // ecx
  struct SystemSettings::DataModel::IPackageInfo **v31; // r14
  struct SystemSettings::DataModel::IPackageInfo *v32; // rax
  unsigned int v33; // ecx
  __int64 v34; // rcx
  PVOID *v35; // rcx
  unsigned int v36; // edx
  __int64 v37; // rdx
  unsigned int v38; // edx
  __int64 v39; // rdx
  __int64 v40; // r14
  __int64 v41; // r14
  unsigned int v42; // edx
  __int64 v43; // r15
  HSTRING string; // [rsp+30h] [rbp-69h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v46; // [rsp+38h] [rbp-61h] BYREF
  DWORD v47; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v48; // [rsp+48h] [rbp-51h] BYREF
  __int64 *v49; // [rsp+50h] [rbp-49h] BYREF
  __int64 v50; // [rsp+58h] [rbp-41h] BYREF
  struct SystemSettings::DataModel::IPackageInfo **v51; // [rsp+60h] [rbp-39h]
  __int64 v52; // [rsp+68h] [rbp-31h]
  struct SystemSettings::DataModel::IPackageInfo **v53; // [rsp+70h] [rbp-29h] BYREF
  int v54; // [rsp+78h] [rbp-21h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v55; // [rsp+80h] [rbp-19h] BYREF
  int TlsValue; // [rsp+88h] [rbp-11h] BYREF
  __int64 v57; // [rsp+90h] [rbp-9h]
  char v58[8]; // [rsp+98h] [rbp-1h] BYREF
  _RTL_CRITICAL_SECTION *v59[10]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 *v60; // [rsp+100h] [rbp+67h] BYREF
  char v61; // [rsp+108h] [rbp+6Fh]
  char v62; // [rsp+110h] [rbp+77h]
  __int64 **v63; // [rsp+118h] [rbp+7Fh] BYREF

  v47 = -1;
  v6 = 0;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v47 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x46u,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x46u,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        &asc_1803CCB40[479LL - v8],
        a1);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 232, (__int64)v59);
  *(_DWORD *)(a1 + 212) = a3;
  v9 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 208) = a2;
  v62 = 0;
  v49 = 0LL;
  v48 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v9 + 88LL))(
          v9,
          *(unsigned int *)(a1 + 208),
          &v48);
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 **))(**(_QWORD **)(*(_QWORD *)(a1 + 200) + 72LL) + 72LL))(
            *(_QWORD *)(*(_QWORD *)(a1 + 200) + 72LL),
            &v49);
  }
  v11 = 0;
  while ( 1 )
  {
    LODWORD(v63) = v11;
    if ( v10 < 0 )
      goto LABEL_91;
    if ( v11 >= 2 )
    {
      v35 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_77;
    }
    if ( !v11 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v12 = 5 * (*Value + 1);
        if ( v12 > 0x1E1 )
          v13 = 0LL;
        else
          v13 = 479LL - v12;
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x47u,
          &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
          &asc_1803CCB40[v13]);
      }
      v14 = (__int64)v48;
      v15 = *(_QWORD *)(a1 + 216);
      v61 = 1;
      goto LABEL_29;
    }
    if ( !*(_QWORD *)(a1 + 216) )
      break;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v16 = 5 * (*Value + 1);
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x48u,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        &asc_1803CCB40[v17]);
    }
    v15 = (__int64)v49;
    v14 = *(_QWORD *)(a1 + 224);
    v61 = 0;
LABEL_29:
    v57 = v14;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v14 + 56LL))(v14, &v60);
    v19 = (unsigned int)v60;
    v10 = v18;
    v20 = v50;
    if ( v10 >= 0 )
      v20 = (int)v60;
    LODWORD(v50) = v20;
    if ( v10 >= 0 )
    {
      while ( 1 )
      {
        if ( v6 >= v19 )
          goto LABEL_69;
        v46 = 0LL;
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v14 + 48LL))(
                v14,
                v6,
                &v46);
        v22 = 0LL;
        v10 = v21;
        if ( v21 >= 0 )
        {
          v23 = v46;
          WindowsDeleteString(string);
          string = 0LL;
          v10 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v23 + 80LL))(
                  v23,
                  &string);
          if ( v10 >= 0 )
            break;
        }
LABEL_67:
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
        ++v6;
        if ( v10 < 0 )
          goto LABEL_69;
        v19 = (unsigned int)v60;
        v14 = v57;
      }
      if ( v15 && (*(int (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v15 + 48LL))(v15, string, v58) >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v24 = 5 * (*Value + 1);
          if ( v24 <= 0x1E1 )
            v22 = 479LL - v24;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Au,
            &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
            &asc_1803CCB40[v22],
            (const HSTRING__ *)StringRawBuffer);
        }
        v62 = 1;
        goto LABEL_67;
      }
      if ( v61 )
      {
        HIDWORD(v50) = 0;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v26 = 5 * (*Value + 1);
          if ( v26 > 0x1E1 )
            v27 = 0LL;
          else
            v27 = 479LL - v26;
          v28 = WindowsGetStringRawBuffer(string, 0LL);
          v29 = 75;
          goto LABEL_56;
        }
      }
      else
      {
        HIDWORD(v50) = 2;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v30 = 5 * (*Value + 1);
          if ( v30 > 0x1E1 )
            v27 = 0LL;
          else
            v27 = 479LL - v30;
          v28 = WindowsGetStringRawBuffer(string, 0LL);
          v29 = 76;
LABEL_56:
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v29,
            &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
            &asc_1803CCB40[v27],
            (const HSTRING__ *)v28);
        }
      }
      if ( *(_DWORD *)(a1 + 212) )
      {
        v10 = SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
                (SystemSettings::StorageSenseHandlers::CAppListHelper *)a1,
                v46,
                (struct SystemSettings::StorageSenseHandlers::AppEnumNotification *)&v50);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v33 = 5 * (*Value + 1);
          if ( v33 > 0x1E1 )
            v34 = 0LL;
          else
            v34 = 479LL - v33;
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Du,
            &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
            &asc_1803CCB40[v34]);
        }
      }
      else
      {
        v55 = v46;
        v54 = 0;
        Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
          &v53,
          &v54,
          (__int64 *)&v55);
        v31 = v53;
        if ( v53 )
        {
          v51 = v53;
          v55 = (struct SystemSettings::DataModel::IPackageInfo *)&v50;
          v53 = &v55;
          v10 = 0;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
            a1,
            &v53);
          v32 = *v31;
          v53 = 0LL;
          (*((void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo **))v32 + 2))(v31);
        }
        else
        {
          v10 = -2147024882;
        }
      }
      goto LABEL_67;
    }
LABEL_69:
    v11 = (_DWORD)v63 + 1;
    v6 = 0;
  }
  v35 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v36 = 5 * (*Value + 1);
    if ( v36 > 0x1E1 )
      v37 = 0LL;
    else
      v37 = 479LL - v36;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x49u,
      &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
      &asc_1803CCB40[v37]);
    v35 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_77:
  if ( v62 )
  {
    if ( v35 != &WPP_GLOBAL_Control && (*((_BYTE *)v35 + 28) & 8) != 0 )
    {
      v38 = 5 * (*Value + 1);
      if ( v38 > 0x1E1 )
        v39 = 0LL;
      else
        v39 = 479LL - v38;
      WPP_SF_s((TRACEHANDLE)v35[2], 0x4Eu, &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids, &asc_1803CCB40[v39]);
    }
    v50 = 0x100000000LL;
    v51 = 0LL;
    v52 = 0LL;
    v60 = &v50;
    v63 = &v60;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
      a1,
      &v63);
    v35 = (PVOID *)WPP_GLOBAL_Control;
  }
  v40 = (__int64)v48;
  if ( *(__int64 **)(a1 + 224) != v48 )
  {
    v60 = v48;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v60);
    v60 = *(__int64 **)(a1 + 224);
    *(_QWORD *)(a1 + 224) = v40;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    v35 = (PVOID *)WPP_GLOBAL_Control;
  }
  v41 = (__int64)v49;
  if ( *(__int64 **)(a1 + 216) != v49 )
  {
    v60 = v49;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v60);
    v60 = *(__int64 **)(a1 + 216);
    *(_QWORD *)(a1 + 216) = v41;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    v35 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*(_BYTE *)(a1 + 272) )
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
      (char *)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
      a1 + 168);
    *(_BYTE *)(a1 + 272) = 1;
LABEL_91:
    v35 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v35 != &WPP_GLOBAL_Control && *((char *)v35 + 28) < 0 )
  {
    v42 = 5 * *Value;
    if ( v42 > 0x1E1 )
      v43 = 0LL;
    else
      v43 = 479LL - v42;
    WPP_SF_sqd(
      (TRACEHANDLE)v35[2],
      0x4Fu,
      &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
      &asc_1803CCB40[v43],
      a1,
      v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v59);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v47);
  return (unsigned int)v10;
}
