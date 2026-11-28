/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@Z @ 0x180039724
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@Z @ 0x180081744 (--$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelper_ea_180081744.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399D4 (-RemoveAll@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@V.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399F8 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStri.c)
 *     ?RemoveAll@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180039B38 (-RemoveAll@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHashPoli.c)
 *     ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x180039FB0 (-SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEBGAEAU_GUID@@@Z @ 0x18005A660 (-GetItem@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStri.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18007CB10 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180105A00 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$DuplicateAppIdInView@PEBGAEAU_GUID@@AEAU1@@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAX$$QEAPEBGAEAU_GUID@@1@Z @ 0x1805785E4 (--$DuplicateAppIdInView@PEBGAEAU_GUID@@AEAU1@@TDLLookup_InitializeWithView@AppResolverTelemetry@.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_>(
        __int64 a1,
        TileDataLayerLookup **a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdi
  HLOCAL v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rdx
  int AppUserModelId; // eax
  int v10; // ebx
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rdx
  TileDataLayerLookup *v13; // rcx
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdi
  int v20; // edx
  unsigned int v22; // ebx
  int v23; // r14d
  __int64 *v24; // rbx
  __int64 v25; // r15
  unsigned int v26; // ebx
  __int64 v27; // rdx
  const WCHAR *v28; // rcx
  const unsigned __int16 *v29; // rax
  TileDataLayerLookup *v30; // rcx
  unsigned int v31; // ebx
  int v32[4]; // [rsp+20h] [rbp-99h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-89h]
  int v34; // [rsp+38h] [rbp-81h] BYREF
  __int64 v35; // [rsp+3Ch] [rbp-7Dh]
  __int64 v36; // [rsp+48h] [rbp-71h]
  int v37; // [rsp+50h] [rbp-69h] BYREF
  __int64 v38; // [rsp+54h] [rbp-65h]
  __int64 v39; // [rsp+60h] [rbp-59h]
  _QWORD *v40; // [rsp+68h] [rbp-51h]
  _BYTE v41[16]; // [rsp+70h] [rbp-49h] BYREF
  char v42; // [rsp+80h] [rbp-39h] BYREF
  char v43; // [rsp+81h] [rbp-38h] BYREF
  char v44; // [rsp+82h] [rbp-37h] BYREF
  _QWORD *i; // [rsp+88h] [rbp-31h] BYREF
  struct _GUID v46; // [rsp+90h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-11h]
  __int64 v49; // [rsp+B0h] [rbp-9h]
  struct _GUID v50; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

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
LABEL_23:
      v10 = 0;
      goto LABEL_24;
    }
    v5 = (__int64)i;
    v32[0] = 0;
    *(_QWORD *)&v32[1] = 31LL;
    hMem = 0LL;
    v34 = 0;
    v35 = 31LL;
    v36 = 0LL;
    v37 = 0;
    v38 = 31LL;
    v39 = 0LL;
    v40 = i;
    if ( i )
      (*(void (__fastcall **)(_QWORD *))(*i + 8LL))(i);
    CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v34);
    v6 = hMem;
    if ( hMem )
    {
      if ( v32[1] )
      {
        v23 = v32[2];
        v24 = (__int64 *)hMem;
        v25 = (unsigned int)v32[1];
        do
        {
          if ( *(_DWORD *)v24 == 1 )
          {
            *(_DWORD *)v24 = 2;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v24 + 1);
            ++v23;
          }
          v24 += 2;
          --v25;
        }
        while ( v25 );
        v32[2] = v23;
      }
      LocalFree(v6);
      hMem = 0LL;
    }
    v7 = v39;
    v32[0] = 0;
    v8 = 1LL;
    *(_QWORD *)&v46.Data1 = &v42;
    if ( v39 )
    {
      v26 = 0;
      do
      {
        if ( v26 >= (unsigned int)v38 )
          break;
        if ( *(_DWORD *)(v7 + 24LL * v26) == 1 )
          v8 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                               &v46,
                               v7 + 8 * (3LL * v26 + 1),
                               v7 + 16 + 24LL * v26);
        ++v26;
      }
      while ( (_DWORD)v8 );
    }
    CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
      &v37,
      v8);
    v48 = -1LL;
    v49 = -1LL;
    pv = 0LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
                       (unsigned __int16 **)&pv);
    v10 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v27 = 97LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)AppUserModelId,
        v32[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pv);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v32);
      goto LABEL_20;
    }
    AppUserModelId = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v5 + 32LL))(v5, &v50);
    v10 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v27 = 100LL;
      goto LABEL_46;
    }
    v11 = (__int64)*a2 + 72;
    *(_QWORD *)&v46.Data1 = pv;
    if ( (int)CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                v11,
                &v46,
                v41) >= 0 )
    {
      v28 = &pszPath;
      if ( pv )
        v28 = (const WCHAR *)pv;
      v29 = SQM::CensorAppID(v28, v12);
      v30 = a2[1];
      *(_QWORD *)&v46.Data1 = v29;
      AppResolverTelemetry::TDLLookup_InitializeWithView::DuplicateAppIdInView<unsigned short const *,_GUID &,_GUID &>(
        v30,
        &v46,
        v41,
        &v50,
        *(_QWORD *)v32);
    }
    v13 = *a2;
    v46 = v50;
    AppUserModelId = TileDataLayerLookup::SetAppImpl(v13, (const unsigned __int16 *)pv, &v46);
    v10 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v27 = 108LL;
      goto LABEL_46;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v14 = v40;
    v48 = 0LL;
    v49 = 0LL;
    if ( v40 )
    {
      v15 = *v40;
      v40 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v15 + 16))(v14);
    }
    v16 = v39;
    *(_QWORD *)&v46.Data1 = &v43;
    v17 = 1LL;
    if ( v39 )
    {
      v31 = 0;
      do
      {
        if ( v31 >= (unsigned int)v38 )
          break;
        if ( *(_DWORD *)(v16 + 24LL * v31) == 1 )
          v17 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                                &v46,
                                v16 + 8 * (3LL * v31 + 1),
                                v16 + 16 + 24LL * v31);
        ++v31;
      }
      while ( (_DWORD)v17 );
    }
    CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
      &v37,
      v17);
    CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
      &v37,
      v18);
    v19 = v36;
    *(_QWORD *)&v46.Data1 = &v44;
    v20 = 1;
    if ( v36 )
    {
      v22 = 0;
      do
      {
        if ( v22 >= (unsigned int)v35 )
          break;
        if ( *(_DWORD *)(v19 + 24LL * v22) == 1 )
          v20 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                  &v46,
                  v19 + 8 * (3LL * v22 + 1),
                  v19 + 16 + 24LL * v22);
        ++v22;
      }
      while ( v20 );
    }
    CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v34);
    CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(&v34);
    CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v32);
    v10 = 0;
LABEL_20:
    if ( v10 < 0 )
      break;
    if ( v10 == 1 )
      goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (unsigned int)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v10,
    v32[0]);
LABEL_24:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&i);
  return (unsigned int)v10;
}
