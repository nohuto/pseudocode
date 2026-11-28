/*
 * XREFs of ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x1800E6FA0
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1800E4580 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0VTileDataLayerListener@@@?$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerListener@@@Z @ 0x1800D57B8 (--$-0VTileDataLayerListener@@@-$ComPtr@UITileDataLayerListener@@@WRL@Microsoft@@QEAA@PEAVTileDat.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_0d12ab6ce02eff13198f8737022f0555_@@@Z @ 0x1801248E8 (--$QueueTask@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_180124A50 @ 0x180124A50 (sub_180124A50.c)
 *     sub_180124AA4 @ 0x180124AA4 (sub_180124AA4.c)
 */

__int64 __fastcall TileDataLayerListener::StartListeningAsync(
        TileDataLayerListener *this,
        struct ITileDataLayerListenerEventSink *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // rdx
  char *v9; // [rsp+20h] [rbp-20h] BYREF
  struct ITileDataLayerListenerEventSink *v10; // [rsp+28h] [rbp-18h] BYREF
  struct ITileDataLayerListenerEventSink *v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct ITileDataLayerListenerEventSink *v13; // [rsp+50h] [rbp+10h] BYREF

  v13 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  Microsoft::WRL::ComPtr<ITileDataLayerListener>::ComPtr<ITileDataLayerListener>(&v13, (__int64)this - 32);
  v10 = v13;
  v9 = (char *)this - 32;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  v11 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  if ( *((_BYTE *)this + 60) )
  {
    v5 = sub_180124AA4(&v9);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_3;
    }
    v8 = 80LL;
  }
  else
  {
    v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_0d12ab6ce02eff13198f8737022f0555_>(v4, &v9);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_3;
    v8 = 84LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
    (const char *)(unsigned int)v5,
    (int)v9);
LABEL_3:
  sub_180124A50(&v9);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  if ( a2 )
    (*(void (__fastcall **)(struct ITileDataLayerListenerEventSink *))(*(_QWORD *)a2 + 16LL))(a2);
  return v6;
}
