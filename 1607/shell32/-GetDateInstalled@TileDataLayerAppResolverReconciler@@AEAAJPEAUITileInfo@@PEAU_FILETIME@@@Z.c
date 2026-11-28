/*
 * XREFs of ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x180037BA0
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@Z @ 0x1800293A0 (--$EnumerateAllTiles@V_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@OneCoreDataHelper_ea_1800293A0.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x180180D1C (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     _lambda_acb9531b0fbb463677cd534835bb866b_::operator() @ 0x180573360 (_lambda_acb9531b0fbb463677cd534835bb866b_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::GetDateInstalled(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2,
        struct _FILETIME *a3)
{
  unsigned int v3; // r12d
  struct ITileInfo *v5; // rdi
  __int64 *v6; // r15
  LPVOID *v7; // rsi
  _DWORD *v8; // r14
  __int64 v9; // rax
  IStream *v10; // rcx
  HRESULT v11; // ebx
  IStream *v12; // rcx
  unsigned int v13; // ebx
  int AppUserModelId; // eax
  int v16; // eax
  int v17; // eax
  IStream *v18; // rcx
  unsigned int v19; // r13d
  __int64 v20; // rdi
  int v21; // edx
  int v22; // r13d
  _DWORD *v23; // rax
  __int64 v24; // rcx
  __int64 i; // rdi
  LPVOID *v26; // rdi
  __int64 v27; // r14
  __int64 *v28; // rdi
  __int64 v29; // rsi
  int v30; // [rsp+20h] [rbp-59h]
  int v31; // [rsp+24h] [rbp-55h]
  int v32; // [rsp+30h] [rbp-49h] BYREF
  __int64 v33; // [rsp+34h] [rbp-45h]
  __int64 *v34; // [rsp+40h] [rbp-39h]
  int v35; // [rsp+48h] [rbp-31h]
  __int64 v36; // [rsp+4Ch] [rbp-2Dh]
  LPVOID *v37; // [rsp+58h] [rbp-21h]
  int v38; // [rsp+60h] [rbp-19h]
  __int64 v39; // [rsp+64h] [rbp-15h]
  _DWORD *v40; // [rsp+70h] [rbp-9h]
  struct ITileInfo *v41; // [rsp+78h] [rbp-1h]
  char pv[8]; // [rsp+80h] [rbp+7h] BYREF
  IStream *pstm; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int16 *v44[3]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v33 = 31LL;
  pstm = 0LL;
  v3 = 31;
  *a3 = 0LL;
  v34 = 0LL;
  v5 = a2;
  v31 = 0;
  v36 = 31LL;
  v6 = 0LL;
  v37 = 0LL;
  v7 = 0LL;
  v30 = 0;
  v8 = 0LL;
  v39 = 31LL;
  v40 = 0LL;
  v41 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)a2 + 8LL))(a2);
  pv[0] = 0;
  pstm = 0LL;
  v9 = *(_QWORD *)v5;
  v35 = 0;
  v32 = 0;
  v38 = 0;
  if ( (*(int (__fastcall **)(struct ITileInfo *, const wchar_t *, IStream **))(v9 + 96))(
         v5,
         L"AppResolver_IsDesktopAppTile",
         &pstm) < 0 )
    goto LABEL_21;
  if ( !pstm )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
    goto LABEL_8;
  }
  if ( IStream_Read(pstm, pv, 1u) < 0 )
  {
LABEL_21:
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
    goto LABEL_8;
  }
  v10 = pstm;
  if ( pstm )
  {
    pstm = 0LL;
    ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
  }
LABEL_8:
  if ( pv[0] )
  {
    pstm = 0LL;
    v11 = (*(__int64 (__fastcall **)(struct ITileInfo *, const wchar_t *, IStream **))(*(_QWORD *)v5 + 96LL))(
            v5,
            L"AppResolver_DateInstalled",
            &pstm);
    if ( v11 >= 0 )
    {
      if ( !pstm )
      {
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
        v11 = -2147023728;
LABEL_35:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4CA,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v11,
          0);
        pstm = 0LL;
        *a3 = 0LL;
LABEL_14:
        v13 = 0;
        goto LABEL_15;
      }
      v11 = IStream_Read(pstm, a3, 8u);
      if ( v11 >= 0 )
      {
        v12 = pstm;
        if ( pstm )
        {
          pstm = 0LL;
          ((void (__fastcall *)(IStream *))v12->lpVtbl->Release)(v12);
        }
        goto LABEL_14;
      }
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
    goto LABEL_35;
  }
  v44[0] = 0LL;
  v44[1] = (unsigned __int16 *)-1LL;
  v44[2] = (unsigned __int16 *)-1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)&v32,
                     v44);
  v13 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D2,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId,
      0);
  }
  else
  {
    pstm = 0LL;
    v16 = VE_CreateApplicationInformation(v44[0], &pstm);
    v13 = v16;
    if ( v16 >= 0 )
    {
      v17 = ((__int64 (__fastcall *)(IStream *, struct _FILETIME *))pstm->lpVtbl->Commit)(pstm, a3);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4D6,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v17,
          0);
        *a3 = 0LL;
      }
      v18 = pstm;
      if ( pstm )
      {
        pstm = 0LL;
        ((void (__fastcall *)(IStream *))v18->lpVtbl->Release)(v18);
      }
      if ( v44[0] )
        CoTaskMemFree(v44[0]);
      v6 = v34;
      v3 = v36;
      v7 = v37;
      v8 = v40;
      v5 = v41;
      v31 = HIDWORD(v36);
      v30 = HIDWORD(v39);
      goto LABEL_14;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D5,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v16,
      0);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v44);
  v5 = v41;
  v8 = v40;
  v7 = v37;
  v3 = v36;
  v6 = v34;
  v31 = HIDWORD(v36);
  v30 = HIDWORD(v39);
LABEL_15:
  if ( v5 )
    (*(void (__fastcall **)(struct ITileInfo *))(*(_QWORD *)v5 + 16LL))(v5);
  pstm = (IStream *)pv;
  if ( v8 )
  {
    v19 = v39;
    v20 = 0LL;
    v21 = 1;
    do
    {
      if ( (unsigned int)v20 >= v19 )
        break;
      if ( v8[6 * v20] == 1 )
        v21 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                &pstm,
                &v8[6 * v20 + 2],
                &v8[6 * v20 + 4]);
      v20 = (unsigned int)(v20 + 1);
    }
    while ( v21 );
    v22 = v30;
    if ( (_DWORD)v39 )
    {
      v23 = v8;
      v24 = (unsigned int)v39;
      do
      {
        if ( *v23 == 1 )
        {
          *v23 = 2;
          ++v22;
        }
        v23 += 6;
        --v24;
      }
      while ( v24 );
    }
    LocalFree(v8);
  }
  if ( v7 )
  {
    for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
    {
      if ( LODWORD(v7[3 * i]) == 1 )
        CoTaskMemFree(v7[3 * i + 1]);
    }
    if ( v3 )
    {
      v26 = v7;
      v27 = v3;
      do
      {
        if ( *(_DWORD *)v26 == 1 )
        {
          *(_DWORD *)v26 = 2;
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v26 + 2);
          ++v31;
        }
        v26 += 3;
        --v27;
      }
      while ( v27 );
    }
    LocalFree(v7);
  }
  if ( v6 )
  {
    if ( (_DWORD)v33 )
    {
      v28 = v6;
      v29 = (unsigned int)v33;
      do
      {
        if ( *(_DWORD *)v28 == 1 )
        {
          *(_DWORD *)v28 = 2;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v28 + 1);
        }
        v28 += 2;
        --v29;
      }
      while ( v29 );
    }
    LocalFree(v6);
  }
  return v13;
}
