/*
 * XREFs of ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x1800E3780
 * Callers:
 *     ?OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800A5508 (-OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ??$?0VTileDataLayerAppResolverReconciler@@@?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerAppResolverReconciler@@@Z @ 0x1800CA1AC (--$-0VTileDataLayerAppResolverReconciler@@@-$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@.c)
 *     ??1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x1800D7B08 (--1TAR_RankChangedForItem@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_260a8d05870a774fde29c0f7ede3ab9a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_260a8d05870a774fde29c0f7ede3ab9a_@@@Z @ 0x1805A9820 (--$QueueTask@V_lambda_260a8d05870a774fde29c0f7ede3ab9a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RankChangedForItem(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        char a3)
{
  struct AppResolverTelemetry *v6; // rax
  const struct _TlgProvider_t *v7; // rbx
  const GUID *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  int v12; // eax
  int v13; // ebx
  void *v14; // rdi
  __int64 v15; // rcx
  __int64 cData; // [rsp+20h] [rbp-E0h]
  UINT32 cDataa; // [rsp+20h] [rbp-E0h]
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h]
  _QWORD pData[2]; // [rsp+180h] [rbp+80h] BYREF
  char v24; // [rsp+190h] [rbp+90h]
  __int64 v25[3]; // [rsp+198h] [rbp+98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v6 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v21,
    *((_QWORD *)v6 + 1),
    (__int64)"TAR_RankChangedForItem");
  v21[0] = &AppResolverTelemetry::TAR_RankChangedForItem::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)v21);
  v7 = *(const struct _TlgProvider_t **)(v22 + 40);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v22 + 40), 0x200000000000uLL) )
  {
    LODWORD(v19) = GetCurrentThreadId();
    v25[1] = (__int64)&v19;
    v25[2] = 4LL;
    v8 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v21);
    TlgWrite(v7, &unk_18064CB46, (LPCGUID)(v22 + 8), v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)v21);
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a2, v11, cData, (char **)&pv);
  v13 = v12;
  if ( v12 >= 0 )
  {
    Microsoft::WRL::ComPtr<IAppResolverRankEventSink>::ComPtr<IAppResolverRankEventSink>(&v19, (__int64)this - 48);
    v14 = pv;
    v25[0] = v19;
    pData[0] = (char *)this - 48;
    pData[1] = pv;
    v24 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v25);
    v13 = Windows::Internal::ComTaskPool::QueueTask<_lambda_260a8d05870a774fde29c0f7ede3ab9a_>(v15, pData);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v25);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x71A,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v13,
        cDataa);
      CoTaskMemFree(v14);
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v21, 0);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x703,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v12,
      cDataa);
  }
  AppResolverTelemetry::TAR_RankChangedForItem::~TAR_RankChangedForItem((AppResolverTelemetry::TAR_RankChangedForItem *)v21);
  return (unsigned int)v13;
}
