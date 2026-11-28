/*
 * XREFs of ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x1800DF9B8
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4934 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x180123374 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DFB10 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DFB90 (-Release@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??0TileDataLayerProvider@OneCoreDataHelpers@@QEAA@XZ @ 0x1800DFC1C (--0TileDataLayerProvider@OneCoreDataHelpers@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
        _QWORD *a1,
        _DWORD *a2)
{
  OneCoreDataHelpers::TileDataLayerProvider *v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, GUID *, _QWORD *); // rsi
  unsigned int Interface; // eax
  unsigned int v8; // edi
  void (__fastcall *v9)(__int64); // rsi

  *a1 = 0LL;
  v4 = (OneCoreDataHelpers::TileDataLayerProvider *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = OneCoreDataHelpers::TileDataLayerProvider::TileDataLayerProvider(v4);
    *(_DWORD *)(v5 + 48) = *a2;
    v6 = **(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v5,
                    &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb,
                    a1);
    else
      Interface = v6(v5, &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb, a1);
    v8 = Interface;
    v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v9(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
