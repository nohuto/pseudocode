/*
 * XREFs of ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x1800E3640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$?0VTileDataLayerAppResolverReconciler@@@?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerAppResolverReconciler@@@Z @ 0x1800CA1AC (--$-0VTileDataLayerAppResolverReconciler@@@-$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@.c)
 *     ??$?0$$$V@TAR_JumplistChangedForItem@AppResolverTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180113028 (--$-0$$$V@TAR_JumplistChangedForItem@AppResolverTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd.c)
 *     ??1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ @ 0x1801130C4 (--1TAR_JumplistChangedForItem@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_1957bacd695d97970baa30b9aac32d73_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_1957bacd695d97970baa30b9aac32d73_@@@Z @ 0x1805A9790 (--$QueueTask@V_lambda_1957bacd695d97970baa30b9aac32d73_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::JumplistChangedForItem(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  char *v9; // rbx
  void *v10; // rdi
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[320]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  AppResolverTelemetry::TAR_JumplistChangedForItem::TAR_JumplistChangedForItem(v19);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v6, v13, (char **)&pv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = (char *)this - 48;
    Microsoft::WRL::ComPtr<IAppResolverRankEventSink>::ComPtr<IAppResolverRankEventSink>(&v15, (__int64)this - 48);
    v10 = pv;
    v18[0] = v15;
    v17[0] = v9;
    v17[1] = pv;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v18);
    v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_1957bacd695d97970baa30b9aac32d73_>(v11, v17);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v18);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x73A,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v8,
        v14);
      CoTaskMemFree(v10);
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v19, 0);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x729,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v7,
      v14);
  }
  AppResolverTelemetry::TAR_JumplistChangedForItem::~TAR_JumplistChangedForItem((AppResolverTelemetry::TAR_JumplistChangedForItem *)v19);
  return (unsigned int)v8;
}
