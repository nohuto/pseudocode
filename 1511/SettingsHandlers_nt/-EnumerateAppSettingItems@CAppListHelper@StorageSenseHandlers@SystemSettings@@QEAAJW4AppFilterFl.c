/*
 * XREFs of ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x18024DA74
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AC810 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C96C0 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _lambda_6ccbe446d437bcee3d93b96af5d74a73_::_helper_func_cdecl_ @ 0x18024A9C0 (_lambda_6ccbe446d437bcee3d93b96af5d74a73_--_helper_func_cdecl_.c)
 *     ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x1802527B0 (-HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180006180 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_201df6198786ef89284ab62f4823897b_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_201df6198786ef89284ab62f4823897b_@@@Z @ 0x1800E80F4 (--$_Notify@V_lambda_201df6198786ef89284ab62f4823897b_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x18024B814 (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 *     ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x18024E204 (-EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        __int64 a1,
        int a2,
        int a3)
{
  int *Value; // r14
  unsigned int v7; // ecx
  __int64 v8; // rdi
  int v9; // edi
  int i; // eax
  unsigned int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // r13
  unsigned int v15; // ecx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  unsigned int v20; // eax
  struct SystemSettings::DataModel::IPackageInfo *v21; // rdi
  unsigned int v22; // ecx
  __int64 v23; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v25; // ecx
  __int64 v26; // rbx
  const wchar_t *v27; // rax
  USHORT v28; // dx
  unsigned int v29; // ecx
  struct SystemSettings::DataModel::IPackageInfo **v30; // r15
  struct SystemSettings::DataModel::IPackageInfo *v31; // rax
  unsigned int v32; // ecx
  __int64 v33; // rcx
  PVOID *v34; // rcx
  unsigned int v35; // edx
  __int64 v36; // rdx
  unsigned int v37; // edx
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rbx
  unsigned int v41; // edx
  __int64 v42; // r12
  HSTRING string; // [rsp+30h] [rbp-69h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v45; // [rsp+38h] [rbp-61h] BYREF
  __int64 *v46; // [rsp+40h] [rbp-59h] BYREF
  int v47; // [rsp+48h] [rbp-51h]
  __int64 *v48; // [rsp+50h] [rbp-49h] BYREF
  DWORD v49; // [rsp+58h] [rbp-41h] BYREF
  __int64 v50; // [rsp+60h] [rbp-39h] BYREF
  struct SystemSettings::DataModel::IPackageInfo **v51; // [rsp+68h] [rbp-31h]
  __int64 v52; // [rsp+70h] [rbp-29h]
  struct SystemSettings::DataModel::IPackageInfo **v53; // [rsp+78h] [rbp-21h] BYREF
  __int64 v54; // [rsp+80h] [rbp-19h]
  struct SystemSettings::DataModel::IPackageInfo *v55; // [rsp+88h] [rbp-11h] BYREF
  int v56; // [rsp+90h] [rbp-9h] BYREF
  int TlsValue; // [rsp+98h] [rbp-1h] BYREF
  _RTL_CRITICAL_SECTION *v58; // [rsp+A0h] [rbp+7h] BYREF
  char v59[72]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 *v60; // [rsp+100h] [rbp+67h] BYREF
  char v61; // [rsp+108h] [rbp+6Fh]
  char v62; // [rsp+110h] [rbp+77h]
  __int64 **v63; // [rsp+118h] [rbp+7Fh] BYREF

  v49 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v49 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x48u,
        &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x48u,
        &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
        &asc_18033BE00[479LL - v7],
        a1);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 232, (__int64)&v58);
  *(_DWORD *)(a1 + 208) = a2;
  v8 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 212) = a3;
  v62 = 0;
  v48 = 0LL;
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v8 + 88LL))(
         v8,
         *(unsigned int *)(a1 + 208),
         &v46);
  if ( v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 **))(**(_QWORD **)(*(_QWORD *)(a1 + 200) + 72LL) + 72LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 200) + 72LL),
           &v48);
  }
  for ( i = 0; ; i = v47 + 1 )
  {
    v47 = i;
    if ( v9 < 0 )
      goto LABEL_93;
    if ( i >= 2 )
    {
      v34 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_79;
    }
    if ( !i )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = 5 * (*Value + 1);
        if ( v11 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v11;
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x49u,
          &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
          &asc_18033BE00[v12]);
      }
      v13 = (__int64)v46;
      v14 = *(_QWORD *)(a1 + 216);
      v61 = 1;
      goto LABEL_29;
    }
    if ( !*(_QWORD *)(a1 + 216) )
      break;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v15 = 5 * (*Value + 1);
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Au,
        &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
        &asc_18033BE00[v16]);
    }
    v14 = (__int64)v48;
    v13 = *(_QWORD *)(a1 + 224);
    v61 = 0;
LABEL_29:
    v54 = v13;
    v52 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 ***))(*(_QWORD *)v13 + 56LL))(v13, &v63);
    v18 = (unsigned int)v63;
    v9 = v17;
    v19 = v50;
    if ( v9 >= 0 )
      v19 = (int)v63;
    LODWORD(v50) = v19;
    v20 = 0;
    LODWORD(v60) = 0;
    if ( v9 >= 0 )
    {
      while ( 1 )
      {
        if ( v20 >= v18 )
          goto LABEL_71;
        v45 = 0LL;
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v13 + 48LL))(
               v13,
               (unsigned int)v60,
               &v45);
        if ( v9 >= 0 )
        {
          v21 = v45;
          WindowsDeleteString(string);
          string = 0LL;
          v9 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v21 + 80LL))(
                 v21,
                 &string);
          if ( v9 >= 0 )
            break;
        }
LABEL_69:
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        v20 = (_DWORD)v60 + 1;
        LODWORD(v60) = (_DWORD)v60 + 1;
        if ( v9 < 0 )
          goto LABEL_71;
        v18 = (unsigned int)v63;
      }
      if ( v14 && (*(int (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v14 + 48LL))(v14, string, v59) >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v22 = 5 * (*Value + 1);
          if ( v22 > 0x1E1 )
            v23 = 0LL;
          else
            v23 = 479LL - v22;
          StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Cu,
            &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
            &asc_18033BE00[v23],
            StringRawBuffer);
        }
        v62 = 1;
        goto LABEL_69;
      }
      if ( v61 )
      {
        HIDWORD(v50) = 0;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v25 = 5 * (*Value + 1);
          if ( v25 > 0x1E1 )
            v26 = 0LL;
          else
            v26 = 479LL - v25;
          v27 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
          v28 = 77;
          goto LABEL_57;
        }
      }
      else
      {
        HIDWORD(v50) = 2;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v29 = 5 * (*Value + 1);
          if ( v29 > 0x1E1 )
            v26 = 0LL;
          else
            v26 = 479LL - v29;
          v27 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
          v28 = 78;
LABEL_57:
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v28,
            &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
            &asc_18033BE00[v26],
            v27);
        }
      }
      if ( *(_DWORD *)(a1 + 212) )
      {
        v9 = SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
               (SystemSettings::StorageSenseHandlers::CAppListHelper *)a1,
               v45,
               (struct SystemSettings::StorageSenseHandlers::AppEnumNotification *)&v50);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v32 = 5 * (*Value + 1);
          if ( v32 > 0x1E1 )
            v33 = 0LL;
          else
            v33 = 479LL - v32;
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
            &asc_18033BE00[v33]);
        }
      }
      else
      {
        v56 = 0;
        v55 = v45;
        Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
          &v53,
          &v56,
          (__int64 *)&v55);
        v30 = v53;
        if ( v53 )
        {
          v51 = v53;
          v55 = (struct SystemSettings::DataModel::IPackageInfo *)&v50;
          v53 = &v55;
          v9 = 0;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_201df6198786ef89284ab62f4823897b_>(
            a1,
            &v53);
          v31 = *v30;
          v53 = 0LL;
          (*((void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo **))v31 + 2))(v30);
        }
        else
        {
          v9 = -2147024882;
        }
        v13 = v54;
      }
      goto LABEL_69;
    }
LABEL_71:
    ;
  }
  v34 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v35 = 5 * (*Value + 1);
    if ( v35 > 0x1E1 )
      v36 = 0LL;
    else
      v36 = 479LL - v35;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Bu,
      &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
      &asc_18033BE00[v36]);
    v34 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_79:
  if ( v62 )
  {
    if ( v34 != &WPP_GLOBAL_Control && (*((_BYTE *)v34 + 28) & 8) != 0 )
    {
      v37 = 5 * (*Value + 1);
      if ( v37 > 0x1E1 )
        v38 = 0LL;
      else
        v38 = 479LL - v37;
      WPP_SF_s((TRACEHANDLE)v34[2], 0x50u, &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids, &asc_18033BE00[v38]);
    }
    v50 = 0x100000000LL;
    v51 = 0LL;
    v52 = 0LL;
    v60 = &v50;
    v63 = &v60;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_201df6198786ef89284ab62f4823897b_>(
      a1,
      &v63);
    v34 = (PVOID *)WPP_GLOBAL_Control;
  }
  v39 = (__int64)v46;
  if ( *(__int64 **)(a1 + 224) != v46 )
  {
    v60 = v46;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v60);
    v60 = *(__int64 **)(a1 + 224);
    *(_QWORD *)(a1 + 224) = v39;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    v34 = (PVOID *)WPP_GLOBAL_Control;
  }
  v40 = (__int64)v48;
  if ( *(__int64 **)(a1 + 216) != v48 )
  {
    v60 = v48;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v60);
    v60 = *(__int64 **)(a1 + 216);
    *(_QWORD *)(a1 + 216) = v40;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    v34 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*(_BYTE *)(a1 + 272) )
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
      (char *)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
      a1 + 168);
    *(_BYTE *)(a1 + 272) = 1;
LABEL_93:
    v34 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v34 != &WPP_GLOBAL_Control && *((char *)v34 + 28) < 0 )
  {
    v41 = 5 * *Value;
    if ( v41 > 0x1E1 )
      v42 = 0LL;
    else
      v42 = 479LL - v41;
    WPP_SF_sqd(
      (TRACEHANDLE)v34[2],
      0x51u,
      &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
      &asc_18033BE00[v42],
      a1,
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v58);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v49);
  return (unsigned int)v9;
}
