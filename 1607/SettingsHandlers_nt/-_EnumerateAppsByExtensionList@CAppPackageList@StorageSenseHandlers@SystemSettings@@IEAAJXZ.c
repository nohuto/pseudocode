/*
 * XREFs of ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802C6384
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x1802BFDE0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1802871A8 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180287714 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18028AD08 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x1802BE9E4 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x1802C6BC4 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x1802C6DD4 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  CExtensionList *v4; // rdx
  int Instance; // ebx
  PVOID *v6; // rcx
  int v7; // r15d
  bool v8; // zf
  int v9; // esi
  int v10; // r12d
  int v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rdx
  const char *v14; // r9
  USHORT v15; // dx
  unsigned int v16; // edx
  __int64 v17; // rdx
  unsigned int v18; // edx
  __int64 v19; // rdx
  struct IAppListItem *v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  void *v24; // rbx
  int v25; // r8d
  const struct SORTCOLUMN *v26; // rdx
  unsigned int i; // esi
  struct IObjectArray *v28; // rbx
  unsigned int v29; // edx
  __int64 v30; // r14
  __int64 v32; // [rsp+30h] [rbp-51h]
  unsigned __int8 v33[8]; // [rsp+48h] [rbp-39h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v34; // [rsp+50h] [rbp-31h] BYREF
  struct IObjectArray *v35; // [rsp+58h] [rbp-29h] BYREF
  struct IExtensionList *v36; // [rsp+60h] [rbp-21h] BYREF
  struct IAppListItem *v37; // [rsp+68h] [rbp-19h] BYREF
  DWORD v38; // [rsp+70h] [rbp-11h] BYREF
  __int64 v39; // [rsp+78h] [rbp-9h] BYREF
  void *v40; // [rsp+80h] [rbp-1h] BYREF
  unsigned int v41; // [rsp+88h] [rbp+7h] BYREF
  int TlsValue; // [rsp+90h] [rbp+Fh] BYREF
  DEVPROPKEY v43; // [rsp+98h] [rbp+17h] BYREF
  int v44; // [rsp+ACh] [rbp+2Bh]

  v38 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v38 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        &asc_1803CCB40[479LL - v3],
        this);
  }
  v40 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  Instance = CExtensionList::CreateInstance(
               *((const unsigned __int16 **)this + 5),
               v4,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (CExtensionList **)&v40);
  if ( Instance >= 0 )
  {
    v6 = (PVOID *)WPP_GLOBAL_Control;
    v7 = 0;
    v36 = 0LL;
    v39 = 0LL;
    while ( 1 )
    {
      if ( Instance < 0 )
      {
LABEL_60:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        break;
      }
      v8 = *((_BYTE *)this + 61) == 0;
      v9 = 1000;
      v10 = 2;
      v33[0] = 0;
      if ( v8 )
        v7 = 2;
      LODWORD(v35) = 0;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          v9 = 5;
          v44 = -1;
          v43.fmtid = (DEVPROPGUID)PKEY_AppContract_Relevance;
          LODWORD(v35) = 1;
          v43.pid = 5;
          if ( v6 == &WPP_GLOBAL_Control || (*((_BYTE *)v6 + 28) & 8) == 0 )
            goto LABEL_37;
          v16 = 5 * (*Value + 1);
          if ( v16 > 0x1E1 )
            v17 = 0LL;
          else
            v17 = 479LL - v16;
          v14 = &asc_1803CCB40[v17];
          v15 = 49;
        }
        else
        {
          if ( v7 != 2 )
            goto LABEL_37;
          v43 = DEVPKEY_NAME;
          v44 = 1;
          v33[0] = 1;
          if ( v36 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
            v11 = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v36)(
                    v36,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    &v39);
            v6 = (PVOID *)WPP_GLOBAL_Control;
            Instance = v11;
          }
          if ( v6 == &WPP_GLOBAL_Control || (*((_BYTE *)v6 + 28) & 8) == 0 )
            goto LABEL_37;
          v12 = 5 * (*Value + 1);
          if ( v12 > 0x1E1 )
            v13 = 0LL;
          else
            v13 = 479LL - v12;
          v14 = &asc_1803CCB40[v13];
          v15 = 50;
        }
      }
      else
      {
        v10 = 1;
        v43.pid = 4;
        v43.fmtid = (DEVPROPGUID)PKEY_AppContract_PinnedOrder;
        v44 = 1;
        v9 = 50;
        if ( v6 == &WPP_GLOBAL_Control || (*((_BYTE *)v6 + 28) & 8) == 0 )
          goto LABEL_37;
        v18 = 5 * (*Value + 1);
        if ( v18 > 0x1E1 )
          v19 = 0LL;
        else
          v19 = 479LL - v18;
        v14 = &asc_1803CCB40[v19];
        v15 = 48;
      }
      WPP_SF_s((TRACEHANDLE)v6[2], v15, &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids, v14);
      v6 = (PVOID *)WPP_GLOBAL_Control;
LABEL_37:
      if ( Instance >= 0 )
      {
        v20 = (struct IAppListItem *)*((_QWORD *)this + 6);
        v34 = 0LL;
        if ( v20 )
        {
          v37 = v20;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          v22 = CreateConditionForExtensionList(
                  v10,
                  v23,
                  (int)v35,
                  (__int64)&PKEY_Protocol_Name,
                  (__int64)&v37,
                  1u,
                  &v34);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          v22 = CreateConditionForExtensionList(v10, v21, (int)v35, (__int64)&PKEY_Null, 0LL, 0, &v34);
        }
        Instance = v22;
        if ( v22 >= 0 )
        {
          v24 = v40;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
          Instance = (*(__int64 (__fastcall **)(void *, struct SystemSettings::StorageSenseHandlers::CAppInfo *, DEVPROPKEY *, __int64, int, __int64, struct IExtensionList **))(*(_QWORD *)v24 + 24LL))(
                       v24,
                       v34,
                       &v43,
                       1LL,
                       v9,
                       v39,
                       &v36);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        if ( Instance >= 0 )
        {
          v35 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          if ( v33[0] )
          {
            v25 = 1;
            v26 = (const struct SORTCOLUMN *)&v43;
          }
          else
          {
            v25 = 0;
            v26 = 0LL;
          }
          Instance = MapExtensionsToAppItemsSorted(v36, v26, v25, &v35);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v35->lpVtbl->GetCount)(v35, &v41);
            for ( i = 0; Instance >= 0; ++i )
            {
              if ( i >= v41 )
                break;
              v28 = v35;
              v37 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
              Instance = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))v28->lpVtbl->GetAt)(
                           v28,
                           i,
                           &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                           &v37);
              if ( Instance >= 0 )
              {
                v34 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                Instance = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v37, (HSTRING **)&v34);
                if ( Instance >= 0 )
                {
                  v33[0] = 0;
                  Instance = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(this, v34, v33);
                  if ( Instance >= 0 )
                  {
                    if ( v33[0] )
                      Instance = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(this, v34);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        }
        v6 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( ++v7 >= 3 )
        goto LABEL_60;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v29 = 5 * *Value;
    if ( v29 > 0x1E1 )
      v30 = 0LL;
    else
      v30 = 479LL - v29;
    LODWORD(v32) = Instance;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
      &asc_1803CCB40[v30],
      this,
      v32);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v38);
  return (unsigned int)Instance;
}
