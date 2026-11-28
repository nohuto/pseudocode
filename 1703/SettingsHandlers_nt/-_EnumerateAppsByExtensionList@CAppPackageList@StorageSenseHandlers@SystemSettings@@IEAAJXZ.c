/*
 * XREFs of ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802665EC
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x1802626C0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18022B460 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18022B9CC (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18022F178 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180261788 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x180266B10 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x180266C14 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  int v2; // r12d
  CExtensionList *v3; // rdx
  int Instance; // ebx
  int v5; // edi
  int v6; // r15d
  int v7; // esi
  char v8; // r13
  GUID v9; // xmm0
  DWORD v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  void *v14; // rbx
  int v15; // r8d
  const struct SORTCOLUMN *v16; // rdx
  unsigned int i; // esi
  struct IObjectArray *v18; // rbx
  unsigned __int8 v20[8]; // [rsp+48h] [rbp-29h] BYREF
  struct IObjectArray *v21; // [rsp+50h] [rbp-21h] BYREF
  struct IExtensionList *v22; // [rsp+58h] [rbp-19h] BYREF
  struct IAppListItem *v23; // [rsp+60h] [rbp-11h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v24; // [rsp+68h] [rbp-9h] BYREF
  __int64 v25; // [rsp+70h] [rbp-1h] BYREF
  void *v26; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v27; // [rsp+80h] [rbp+Fh] BYREF
  PROPERTYKEY v28; // [rsp+88h] [rbp+17h] BYREF
  int v29; // [rsp+9Ch] [rbp+2Bh]

  v2 = 0;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Instance = CExtensionList::CreateInstance(
               *((const unsigned __int16 **)this + 5),
               v3,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (CExtensionList **)&v26);
  if ( Instance >= 0 )
  {
    v22 = 0LL;
    v25 = 0LL;
    v5 = 0;
    while ( 1 )
    {
      if ( Instance < 0 )
      {
LABEL_37:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        break;
      }
      v6 = 2;
      v7 = 1000;
      if ( !*((_BYTE *)this + 61) )
        v5 = 2;
      v8 = 0;
      if ( v5 )
      {
        if ( v5 != 1 )
        {
          if ( v5 == 2 )
          {
            v8 = 1;
            v28 = PKEY_ItemNameDisplay;
            v29 = 1;
            if ( v22 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              Instance = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v22)(
                           v22,
                           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                           &v25);
            }
          }
          goto LABEL_14;
        }
        v9 = (GUID)PKEY_AppContract_Relevance;
        v10 = 5;
        v2 = 1;
        v29 = -1;
        v7 = 5;
      }
      else
      {
        v9 = (GUID)PKEY_AppContract_PinnedOrder;
        v10 = 4;
        v6 = 1;
        v29 = 1;
        v7 = 50;
      }
      v28.pid = v10;
      v28.fmtid = v9;
LABEL_14:
      if ( Instance < 0 )
      {
        v2 = 0;
      }
      else
      {
        v21 = 0LL;
        if ( *((_QWORD *)this + 6) )
        {
          v23 = (struct IAppListItem *)*((_QWORD *)this + 6);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          v12 = CreateConditionForExtensionList(v6, v13, v2, (__int64)&PKEY_Protocol_Name, (__int64)&v23, 1u, &v21);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          v12 = CreateConditionForExtensionList(v6, v11, v2, (__int64)&PKEY_Null, 0LL, 0, &v21);
        }
        v2 = 0;
        Instance = v12;
        if ( v12 >= 0 )
        {
          v14 = v26;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          Instance = (*(__int64 (__fastcall **)(void *, struct IObjectArray *, PROPERTYKEY *, __int64, int, __int64, struct IExtensionList **))(*(_QWORD *)v14 + 24LL))(
                       v14,
                       v21,
                       &v28,
                       1LL,
                       v7,
                       v25,
                       &v22);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        if ( Instance >= 0 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          if ( v8 )
          {
            v15 = 1;
            v16 = (const struct SORTCOLUMN *)&v28;
          }
          else
          {
            v15 = 0;
            v16 = 0LL;
          }
          Instance = MapExtensionsToAppItemsSorted(v22, v16, v15, &v21);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v21->lpVtbl->GetCount)(v21, &v27);
            for ( i = 0; Instance >= 0; ++i )
            {
              if ( i >= v27 )
                break;
              v18 = v21;
              v23 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              Instance = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))v18->lpVtbl->GetAt)(
                           v18,
                           i,
                           &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                           &v23);
              if ( Instance >= 0 )
              {
                v24 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                Instance = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v23, (HSTRING **)&v24);
                if ( Instance >= 0 )
                {
                  v20[0] = 0;
                  Instance = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(this, v24, v20);
                  if ( Instance >= 0 )
                  {
                    if ( v20[0] )
                      Instance = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(this, v24);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        }
      }
      if ( ++v5 >= 3 )
        goto LABEL_37;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)Instance;
}
