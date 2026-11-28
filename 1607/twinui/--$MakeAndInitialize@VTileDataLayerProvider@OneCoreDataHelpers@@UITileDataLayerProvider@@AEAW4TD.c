/*
 * XREFs of ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x180193AB8
 * Callers:
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18017884C (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     _lambda_bf9482539ed8fc3cc4915d292cc6b844_::operator() @ 0x18037B0F8 (_lambda_bf9482539ed8fc3cc4915d292cc6b844_--operator().c)
 *     _lambda_99cf42b301cff40937a038d3e22f658a_::operator() @ 0x1803EC228 (_lambda_99cf42b301cff40937a038d3e22f658a_--operator().c)
 *     ?GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z @ 0x180453C30 (-GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@@PEAPEAUIApplicationResolver@@@Z @ 0x180456060 (-CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A1C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015A230 (-Release@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??0TileDataLayerProvider@OneCoreDataHelpers@@QEAA@XZ @ 0x18015A31C (--0TileDataLayerProvider@OneCoreDataHelpers@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
        _QWORD *a1,
        _DWORD *a2)
{
  OneCoreDataHelpers::TileDataLayerProvider *v4; // rax
  OneCoreDataHelpers::TileDataLayerProvider *v5; // rbx
  __int64 (__fastcall *v6)(__int64, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  volatile int *v8; // rdx
  unsigned int v9; // edi
  __int64 (__fastcall *v10)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v4 = (OneCoreDataHelpers::TileDataLayerProvider *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = OneCoreDataHelpers::TileDataLayerProvider::TileDataLayerProvider(v4);
    *((_DWORD *)v5 + 12) = *a2;
    v6 = **(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v5,
                    &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb,
                    a1);
    else
      Interface = v6((__int64)v5, &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb, a1);
    v9 = Interface;
    v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v5,
        v8);
    else
      ((void (__fastcall *)(OneCoreDataHelpers::TileDataLayerProvider *))v10)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
