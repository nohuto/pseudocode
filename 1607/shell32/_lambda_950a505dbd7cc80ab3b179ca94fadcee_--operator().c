/*
 * XREFs of _lambda_950a505dbd7cc80ab3b179ca94fadcee_::operator() @ 0x180182458
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@Z @ 0x1801823A8 (--$EnumerateAllTiles@V_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@OneCoreDataHelper_ea_1801823A8.c)
 * Callees:
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399D4 (-RemoveAll@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@V.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399F8 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStri.c)
 *     ?RemoveAll@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180039B38 (-RemoveAll@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHashPoli.c)
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x18014B0B0 (-FindDesktopAppTile@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x180564CBC (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall lambda_950a505dbd7cc80ab3b179ca94fadcee_::operator()(__int64 a1, struct ITileInfo *a2)
{
  TileDataLayerAppResolverReconciler *v4; // rcx
  int (__fastcall *v5)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **); // rax
  int DesktopAppTile; // eax
  _BYTE *v7; // rax
  unsigned int v8; // ebx
  struct ITileInfo *v9; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  int v13; // edx
  __int64 v14; // rsi
  int v15; // edx
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdi
  _BYTE v21[24]; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v22[4]; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-2Dh]
  __int64 v24; // [rsp+48h] [rbp-21h]
  _BYTE v25[4]; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-15h]
  __int64 v27; // [rsp+60h] [rbp-9h]
  _QWORD *v28; // [rsp+68h] [rbp-1h]
  char v29; // [rsp+70h] [rbp+7h] BYREF
  struct ITileInfo *v30; // [rsp+78h] [rbp+Fh] BYREF
  LPVOID pv; // [rsp+80h] [rbp+17h] BYREF
  __int64 v32; // [rsp+88h] [rbp+1Fh]
  __int64 v33; // [rsp+90h] [rbp+27h]
  struct _GUID v34; // [rsp+98h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
    a2);
  pv = 0LL;
  v32 = -1LL;
  v33 = -1LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
    (unsigned __int16 **)&pv);
  v30 = 0LL;
  v4 = (TileDataLayerAppResolverReconciler *)(*(_QWORD *)(a1 + 24) + 32LL);
  v5 = *(int (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, struct ITileInfo **))(*(_QWORD *)v4 + 24LL);
  if ( v5 == TileDataLayerAppResolverReconciler::FindDesktopAppTile )
    DesktopAppTile = TileDataLayerAppResolverReconciler::FindDesktopAppTile(v4, (const unsigned __int16 *)pv, &v30);
  else
    DesktopAppTile = v5(v4, (const unsigned __int16 *)pv, &v30);
  if ( DesktopAppTile >= 0 )
  {
    v7 = *(_BYTE **)a1;
LABEL_5:
    *v7 = 1;
    v8 = 0;
    goto LABEL_6;
  }
  v18 = (*(__int64 (__fastcall **)(struct ITileInfo *, struct _GUID *))(*(_QWORD *)a2 + 32LL))(a2, &v34);
  v8 = v18;
  if ( v18 >= 0 )
  {
    v18 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
            *(TileDataLayerItemWrappers::TDLViewInfoHelper **)(a1 + 16),
            &v34);
    v8 = v18;
    if ( v18 >= 0 )
    {
      v7 = *(_BYTE **)(a1 + 8);
      goto LABEL_5;
    }
    v19 = 1310LL;
  }
  else
  {
    v19 = 1309LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v18);
LABEL_6:
  v9 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v32 = 0LL;
  v33 = 0LL;
  v10 = v28;
  if ( v28 )
  {
    v11 = *v28;
    v28 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(v11 + 16))(v10);
  }
  v12 = v27;
  *(_QWORD *)&v34.Data1 = &v29;
  v13 = 1;
  if ( v27 )
  {
    v20 = 0LL;
    do
    {
      if ( (unsigned int)v20 >= v26 )
        break;
      if ( *(_DWORD *)(v12 + 24 * v20) == 1 )
        v13 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                (__int64)&v34,
                (LPVOID *)(v12 + 8 * (3 * v20 + 1)));
      v20 = (unsigned int)(v20 + 1);
    }
    while ( v13 );
  }
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v25);
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v25);
  v14 = v24;
  *(_QWORD *)&v34.Data1 = &v29;
  v15 = 1;
  if ( v24 )
  {
    v17 = 0LL;
    do
    {
      if ( (unsigned int)v17 >= v23 )
        break;
      if ( *(_DWORD *)(v14 + 24 * v17) == 1 )
        v15 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                (__int64)&v34,
                (LPVOID *)(v14 + 8 * (3 * v17 + 1)));
      v17 = (unsigned int)(v17 + 1);
    }
    while ( v15 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v22);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v22);
  CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v21);
  return v8;
}
