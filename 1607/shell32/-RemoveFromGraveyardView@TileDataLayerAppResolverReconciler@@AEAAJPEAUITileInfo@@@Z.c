/*
 * XREFs of ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180575D00
 * Callers:
 *     _lambda_dc75148580b2fdbc5ab5800e697219b2_::operator() @ 0x180573598 (_lambda_dc75148580b2fdbc5ab5800e697219b2_--operator().c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180575154 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805647CC (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x180564CBC (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RemoveFromGraveyardView(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  __int64 v2; // rbx
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  int AppUserModelId; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  int v17[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v18[80]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v21; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+98h] [rbp-68h]
  __int64 v23; // [rsp+A0h] [rbp-60h]
  struct _GUID v24; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v25[80]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v26[176]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v2 = *((_QWORD *)this + 20);
  v19 = 0LL;
  *(_OWORD *)v17 = *(_OWORD *)&VIEW_DESKTOPGRAVEYARD;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v5 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v2 + 64LL))(v2, v17, &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
      &v19);
    v7 = (*(__int64 (__fastcall **)(struct ITileInfo *, struct _GUID *))(*(_QWORD *)a2 + 32LL))(a2, &v24);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1404LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v7);
LABEL_28:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
      goto LABEL_29;
    }
    v7 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
           (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
           &v24);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1405LL;
      goto LABEL_9;
    }
    v7 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
           (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
           *((struct ITileManager **)this + 21),
           *((struct IVisualElementEnumerator **)this + 20));
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1406LL;
      goto LABEL_9;
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
      a2);
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
                       &v21);
    v6 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v10 = 1410LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)AppUserModelId);
LABEL_27:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v18);
      goto LABEL_28;
    }
    AppUserModelId = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 13) + 56LL))(
                       *((_QWORD *)this + 13),
                       v21);
    v6 = AppUserModelId;
    if ( AppUserModelId < 0 )
    {
      v10 = 1411LL;
      goto LABEL_14;
    }
    v20 = 0LL;
    v11 = *((_QWORD *)this + 20);
    *(struct _GUID *)v17 = v24;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v17, &v20) >= 0 )
    {
      TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
        a2);
      v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
              L"AppResolver_MovedToGraveyard");
      v6 = v12;
      if ( v12 >= 0 )
        v6 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x110,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v12);
      if ( v6 < 0 )
      {
        v13 = (unsigned int)v6;
        v14 = 1419LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)v13);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v25);
LABEL_26:
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v20);
        goto LABEL_27;
      }
      v15 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
              *((struct ITileManager **)this + 21),
              *((struct IVisualElementEnumerator **)this + 20));
      v6 = v15;
      if ( v15 < 0 )
      {
        v13 = (unsigned int)v15;
        v14 = 1420LL;
        goto LABEL_23;
      }
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v25);
    }
    v6 = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x579,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v5);
LABEL_29:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  return (unsigned int)v6;
}
