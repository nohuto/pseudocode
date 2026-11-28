/*
 * XREFs of _lambda_2b0d6328e873a8c9f3d3e7aa43481aad_::operator() @ 0x18017F6D8
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_2b0d6328e873a8c9f3d3e7aa43481aad_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_2b0d6328e873a8c9f3d3e7aa43481aad_@@@Z @ 0x18017F628 (--$EnumerateAllTiles@V_lambda_2b0d6328e873a8c9f3d3e7aa43481aad_@@@OneCoreDataHelper_ea_18017F628.c)
 * Callees:
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399D4 (-RemoveAll@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@V.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800399F8 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStri.c)
 *     ?RemoveAll@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180039B38 (-RemoveAll@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHashPoli.c)
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_10c576fe4d4ce1c094108db42c1140c9_::operator() @ 0x18017F844 (_lambda_10c576fe4d4ce1c094108db42c1140c9_--operator().c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2b0d6328e873a8c9f3d3e7aa43481aad_::operator()(__int64 a1, struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  int v5; // eax
  unsigned int v6; // esi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // edx
  __int64 v11; // rdi
  int v12; // edx
  __int64 v14; // rbx
  __int64 v15; // rbx
  _BYTE v16[24]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v17[4]; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-1Dh]
  __int64 v19; // [rsp+48h] [rbp-11h]
  _BYTE v20[4]; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-5h]
  __int64 v22; // [rsp+60h] [rbp+7h]
  _QWORD *v23; // [rsp+68h] [rbp+Fh]
  char v24; // [rsp+70h] [rbp+17h] BYREF
  char *v25; // [rsp+78h] [rbp+1Fh] BYREF
  LPVOID pv; // [rsp+80h] [rbp+27h] BYREF
  __int64 v27; // [rsp+88h] [rbp+2Fh]
  __int64 v28; // [rsp+90h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  pv = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v16,
    a2);
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v27 = -1LL;
  v28 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v16,
                     (unsigned __int16 **)&pv);
  if ( AppUserModelId < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
    v6 = 0;
  }
  else
  {
    v5 = lambda_10c576fe4d4ce1c094108db42c1140c9_::operator()(a1, pv, a2);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v5);
  }
  v7 = v23;
  if ( v23 )
  {
    v8 = *v23;
    v23 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(v8 + 16))(v7);
  }
  v9 = v22;
  v25 = &v24;
  v10 = 1;
  if ( v22 )
  {
    v15 = 0LL;
    do
    {
      if ( (unsigned int)v15 >= v21 )
        break;
      if ( *(_DWORD *)(v9 + 24 * v15) == 1 )
        v10 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                (__int64)&v25,
                (LPVOID *)(v9 + 8 * (3 * v15 + 1)));
      v15 = (unsigned int)(v15 + 1);
    }
    while ( v10 );
  }
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v20);
  CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v20);
  v11 = v19;
  v25 = &v24;
  v12 = 1;
  if ( v19 )
  {
    v14 = 0LL;
    do
    {
      if ( (unsigned int)v14 >= v18 )
        break;
      if ( *(_DWORD *)(v11 + 24 * v14) == 1 )
        v12 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                (__int64)&v25,
                (LPVOID *)(v11 + 8 * (3 * v14 + 1)));
      v14 = (unsigned int)(v14 + 1);
    }
    while ( v12 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v17);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v17);
  CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v16);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
