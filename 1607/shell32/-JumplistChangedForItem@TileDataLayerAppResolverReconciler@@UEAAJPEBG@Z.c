/*
 * XREFs of ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x180037A80
 * Callers:
 *     ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800F97BC (-OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?StartActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x180036398 (-StartActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x180036448 (--1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??$?0VTileDataLayerAppResolverReconciler@@@?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerAppResolverReconciler@@@Z @ 0x18003B2E4 (--$-0VTileDataLayerAppResolverReconciler@@@-$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@.c)
 *     ??$QueueTask@V_lambda_a1c42671c329139d4c753db45b76f447_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_a1c42671c329139d4c753db45b76f447_@@@Z @ 0x18003B3F8 (--$QueueTask@V_lambda_a1c42671c329139d4c753db45b76f447_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C48D4 (--0-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C497C (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::JumplistChangedForItem(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  char *v9; // rbx
  void *v10; // rdi
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h]
  _QWORD v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v18[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v18);
  v18[0] = &AppResolverTelemetry::TAR_JumplistChangedForItem::`vftable';
  AppResolverTelemetry::TAR_JumplistChangedForItem::StartActivity((AppResolverTelemetry::TAR_JumplistChangedForItem *)v18);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (_DWORD)a2, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E7,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v7,
      v13);
  }
  else
  {
    v9 = (char *)this - 48;
    Microsoft::WRL::ComPtr<IAppResolverRankEventSink>::ComPtr<IAppResolverRankEventSink>(&v14, (char *)this - 48);
    v10 = pv;
    v17[0] = v14;
    v16[0] = v9;
    v16[1] = pv;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17);
    v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_a1c42671c329139d4c753db45b76f447_>(v11, v16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v17);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7F8,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v8,
        v13);
      CoTaskMemFree(v10);
    }
    wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((AppResolverTelemetry::TAR_RankChangedForItem *)v18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  }
  AppResolverTelemetry::TAR_JumplistChangedForItem::~TAR_JumplistChangedForItem((AppResolverTelemetry::TAR_JumplistChangedForItem *)v18);
  return (unsigned int)v8;
}
