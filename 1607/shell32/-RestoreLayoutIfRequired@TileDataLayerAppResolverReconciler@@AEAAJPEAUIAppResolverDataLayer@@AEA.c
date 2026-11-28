/*
 * XREFs of ?RestoreLayoutIfRequired@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180576194
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1800367BC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ClearPropertyStream@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x180564EC0 (-_ClearPropertyStream@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_7490dc496a9e65d1009060f6f7690ceb_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_7490dc496a9e65d1009060f6f7690ceb_@@@Z @ 0x1805701E4 (--$EnumerateTilesInView@V_lambda_7490dc496a9e65d1009060f6f7690ceb_@@@TileDataLayerAppResolverRec.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RestoreLayoutIfRequired(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  HRESULT v17; // eax
  LPVOID v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  struct ITileViewInformation *v27; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v30[176]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  if ( *((_QWORD *)a3 + 1) )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v6 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           1LL,
           &v29);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x597,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v6);
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
      return (unsigned int)v7;
    }
    v28 = 0LL;
    while ( 1 )
    {
      v8 = v29;
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v28);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v28) < 0 )
        break;
      *(_QWORD *)&v22 = 0LL;
      *(_QWORD *)&v23 = this;
      *((_QWORD *)&v23 + 1) = a3;
      v24 = v28;
      if ( v28 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
      v10 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_7490dc496a9e65d1009060f6f7690ceb_>(
              (__int64)this,
              v9,
              &v23);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5AD,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v22);
    }
    v27 = 0LL;
    v11 = *((_QWORD *)this + 20);
    v22 = *(_OWORD *)&VIEW_START;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    v12 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct ITileViewInformation **))(*(_QWORD *)v11 + 64LL))(
            v11,
            &v22,
            &v27);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B3,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v12);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v28);
      goto LABEL_31;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v30,
      v27);
    v13 = TileDataLayerItemWrappers::TDLViewInfoHelper::_ClearPropertyStream(
            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v30,
            L"StartModel_GroupPolicyLayoutFileTimestamp");
    v7 = v13;
    if ( v13 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x507,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v13);
    if ( v7 < 0 )
    {
      v14 = (unsigned int)v7;
      v15 = 1461LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)v14);
LABEL_29:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v30);
      goto LABEL_30;
    }
    v16 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v30,
            *((struct ITileManager **)this + 21),
            *((struct IVisualElementEnumerator **)this + 20));
    v7 = v16;
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v15 = 1462LL;
      goto LABEL_20;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v17 = CoCreateInstance(
            &GUID_07bfd22e_ac24_40a5_a056_6e72098ac6a0,
            0LL,
            1u,
            &GUID_439f99fe_a610_4d86_97cd_376f27c1c1c2,
            &ppv);
    v7 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B9,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v17);
LABEL_28:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_29;
    }
    v25 = 0LL;
    v18 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v19 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v18 + 24LL))(
            v18,
            *((_QWORD *)this + 20),
            *((_QWORD *)this + 21),
            &v25);
    v7 = v19;
    if ( v19 < 0 )
    {
      v20 = 1467LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      goto LABEL_28;
    }
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
    v7 = v19;
    if ( v19 < 0 )
    {
      v20 = 1468LL;
      goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v30);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  }
  return 0LL;
}
