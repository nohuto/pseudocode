/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800E510C
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800D0578 (--$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800A3120 (-RemoveAll@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800BF7B0 (-s_LookupEntry@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     CensorAppID @ 0x1800CD804 (CensorAppID.c)
 *     ??$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@AEBQEBGAEAPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800D9588 (--$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@-$CSimpleHashTable@PEBGPEAP6A_NPEA.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1800E589C (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800E606C (-RemoveAll@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHashPoli.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800E62CC (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStri.c)
 *     ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x1800E7E60 (-SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$DuplicateAppIdInView@PEBGAEAU_GUID@@AEAU1@@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAX$$QEAPEBGAEAU_GUID@@1@Z @ 0x1805AFA84 (--$DuplicateAppIdInView@PEBGAEAU_GUID@@AEAU1@@TDLLookup_InitializeWithView@AppResolverTelemetry@.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_2f1e1674506ab6fd9e80b41e628fb74a_>(
        __int64 a1,
        TileDataLayerLookup **a2)
{
  __int64 v3; // rdi
  __int64 v5; // rdi
  HLOCAL v6; // rsi
  __int64 v7; // rsi
  int v8; // edx
  int AppUserModelId; // eax
  int v10; // ebx
  __int64 v11; // rcx
  struct _GUID *v12; // rax
  TileDataLayerLookup *v13; // rcx
  _QWORD *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdi
  int v17; // edx
  __int64 v18; // rdi
  int v19; // edx
  unsigned int v21; // ebx
  int v22; // r14d
  __int64 *v23; // rbx
  __int64 v24; // r15
  unsigned int v25; // ebx
  __int64 v26; // rdx
  const WCHAR *v27; // rcx
  const wchar_t *v28; // rax
  TileDataLayerLookup *v29; // rcx
  unsigned int v30; // ebx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-89h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-79h]
  int v33; // [rsp+38h] [rbp-71h] BYREF
  __int64 v34; // [rsp+3Ch] [rbp-6Dh]
  __int64 v35; // [rsp+48h] [rbp-61h]
  int v36; // [rsp+50h] [rbp-59h] BYREF
  __int64 v37; // [rsp+54h] [rbp-55h]
  __int64 v38; // [rsp+60h] [rbp-49h]
  _QWORD *v39; // [rsp+68h] [rbp-41h]
  struct _GUID v40; // [rsp+70h] [rbp-39h] BYREF
  const wchar_t *v41; // [rsp+80h] [rbp-29h] BYREF
  char v42; // [rsp+88h] [rbp-21h] BYREF
  char v43; // [rsp+89h] [rbp-20h] BYREF
  char v44; // [rsp+8Ah] [rbp-1Fh] BYREF
  _QWORD *i; // [rsp+90h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-11h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-9h]
  __int64 v48; // [rsp+A8h] [rbp-1h]
  struct _GUID v49; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v3 = 0LL;
  for ( i = 0LL; ; v3 = (__int64)i )
  {
    if ( v3 )
    {
      i = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a1 + 24LL))(a1, &i) )
    {
LABEL_24:
      v10 = 0;
      goto LABEL_25;
    }
    v5 = (__int64)i;
    SecuritySet[0] = 0;
    *(_QWORD *)&SecuritySet[1] = 31LL;
    hMem = 0LL;
    v33 = 0;
    v34 = 31LL;
    v35 = 0LL;
    v36 = 0;
    v37 = 31LL;
    v38 = 0LL;
    v39 = i;
    if ( i )
      (*(void (__fastcall **)(_QWORD *))(*i + 8LL))(i);
    CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v33);
    v6 = hMem;
    if ( hMem )
    {
      if ( SecuritySet[1] )
      {
        v22 = SecuritySet[2];
        v23 = (__int64 *)hMem;
        v24 = SecuritySet[1];
        do
        {
          if ( *(_DWORD *)v23 == 1 )
          {
            *(_DWORD *)v23 = 2;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v23 + 1);
            ++v22;
          }
          v23 += 2;
          --v24;
        }
        while ( v24 );
        SecuritySet[2] = v22;
      }
      LocalFree(v6);
      hMem = 0LL;
    }
    v7 = v38;
    SecuritySet[0] = 0;
    v8 = 1;
    v41 = (const wchar_t *)&v42;
    if ( v38 )
    {
      v25 = 0;
      do
      {
        if ( v25 >= (unsigned int)v37 )
          break;
        if ( *(_DWORD *)(v7 + 24LL * v25) == 1 )
          v8 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                 (__int64)&v41,
                 (LPVOID *)(v7 + 8 * (3LL * v25 + 1)));
        ++v25;
      }
      while ( v8 );
    }
    CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&v36);
    v47 = -1LL;
    v48 = -1LL;
    pv = 0LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)SecuritySet,
                       (unsigned __int16 **)&pv);
    v10 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v26 = 98LL;
LABEL_47:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v26,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)AppUserModelId,
        SecuritySet[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)SecuritySet);
      goto LABEL_21;
    }
    AppUserModelId = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v5 + 32LL))(v5, &v49);
    v10 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v26 = 101LL;
      goto LABEL_47;
    }
    v41 = (const wchar_t *)pv;
    v11 = *((_QWORD *)*a2 + 11);
    if ( v11 )
    {
      v12 = (struct _GUID *)CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                              v11,
                              *((_DWORD *)*a2 + 19),
                              &v41);
      if ( v12->Data1 == 1 )
      {
        v27 = &pvParam;
        v40 = v12[1];
        if ( pv )
          v27 = (const WCHAR *)pv;
        v28 = CensorAppID(v27);
        v29 = a2[1];
        v41 = v28;
        AppResolverTelemetry::TDLLookup_InitializeWithView::DuplicateAppIdInView<unsigned short const *,_GUID &,_GUID &>(
          v29,
          &v41,
          &v40,
          &v49,
          *(_QWORD *)SecuritySet);
      }
    }
    v13 = *a2;
    v40 = v49;
    AppUserModelId = TileDataLayerLookup::SetAppImpl(v13, (const unsigned __int16 *)pv, &v40);
    v10 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v26 = 109LL;
      goto LABEL_47;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v14 = v39;
    v47 = 0LL;
    v48 = 0LL;
    if ( v39 )
    {
      v15 = *v39;
      v39 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v15 + 16))(v14);
    }
    v16 = v38;
    v41 = (const wchar_t *)&v43;
    v17 = 1;
    if ( v38 )
    {
      v30 = 0;
      do
      {
        if ( v30 >= (unsigned int)v37 )
          break;
        if ( *(_DWORD *)(v16 + 24LL * v30) == 1 )
          v17 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                  (__int64)&v41,
                  (LPVOID *)(v16 + 8 * (3LL * v30 + 1)));
        ++v30;
      }
      while ( v17 );
    }
    CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&v36);
    CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&v36);
    v18 = v35;
    v41 = (const wchar_t *)&v44;
    v19 = 1;
    if ( v35 )
    {
      v21 = 0;
      do
      {
        if ( v21 >= (unsigned int)v34 )
          break;
        if ( *(_DWORD *)(v18 + 24LL * v21) == 1 )
          v19 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                  (__int64)&v41,
                  (LPVOID *)(v18 + 8 * (3LL * v21 + 1)));
        ++v21;
      }
      while ( v19 );
    }
    CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v33);
    CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v33);
    CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(SecuritySet);
    v10 = 0;
LABEL_21:
    if ( v10 < 0 )
      break;
    if ( v10 == 1 )
      goto LABEL_24;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x18,
    (unsigned int)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v10,
    SecuritySet[0]);
LABEL_25:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&i);
  return (unsigned int)v10;
}
