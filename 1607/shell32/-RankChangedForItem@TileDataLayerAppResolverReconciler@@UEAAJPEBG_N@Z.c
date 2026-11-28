/*
 * XREFs of ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x180037930
 * Callers:
 *     ?OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800F98A0 (-OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0VTileDataLayerAppResolverReconciler@@@?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerAppResolverReconciler@@@Z @ 0x18003B2E4 (--$-0VTileDataLayerAppResolverReconciler@@@-$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@Z @ 0x180085224 (--$QueueTask@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?StartActivity@TAR_RankChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x180088FE8 (-StartActivity@TAR_RankChangedForItem@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x180089098 (--1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C48D4 (--0-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C497C (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RankChangedForItem(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        char a3)
{
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r9
  int v9; // eax
  int v10; // ebx
  char *v11; // rbx
  void *v12; // rsi
  int v13; // edi
  DWORD CurrentThreadId; // eax
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h]
  _QWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v23[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v23[0] = &AppResolverTelemetry::TAR_RankChangedForItem::`vftable';
  AppResolverTelemetry::TAR_RankChangedForItem::StartActivity((AppResolverTelemetry::TAR_RankChangedForItem *)v23);
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (_DWORD)a2, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C0,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v9,
      v17);
  }
  else
  {
    v11 = (char *)this - 48;
    Microsoft::WRL::ComPtr<IAppResolverRankEventSink>::ComPtr<IAppResolverRankEventSink>(&v18, (char *)this - 48);
    v12 = pv;
    v13 = -(*((_BYTE *)this + 216) != 0);
    v20[0] = v11;
    v20[1] = pv;
    v21 = a3;
    v22 = v18;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
    CurrentThreadId = GetCurrentThreadId();
    v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>(
            v15,
            v13 & 0x20,
            CurrentThreadId,
            v20);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7D8,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v10,
        v17);
      CoTaskMemFree(v12);
    }
    wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((AppResolverTelemetry::TAR_RankChangedForItem *)v23);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  }
  AppResolverTelemetry::TAR_RankChangedForItem::~TAR_RankChangedForItem((AppResolverTelemetry::TAR_RankChangedForItem *)v23);
  return (unsigned int)v10;
}
