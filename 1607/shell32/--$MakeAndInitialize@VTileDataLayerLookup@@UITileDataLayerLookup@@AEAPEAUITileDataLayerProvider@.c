/*
 * XREFs of ??$MakeAndInitialize@VTileDataLayerLookup@@UITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Z @ 0x18007EE08
 * Callers:
 *     ?TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLayerLookup@@@Z @ 0x18007EDB4 (-TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLaye.c)
 * Callees:
 *     ??4?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z @ 0x1800326C0 (--4-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z.c)
 *     ??0TileDataLayerLookup@@QEAA@XZ @ 0x18003A5E0 (--0TileDataLayerLookup@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerLookup@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007EEE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18007EEE0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerLookup@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007EF70 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@U_ea_18007EF70.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerLookup,ITileDataLayerLookup,ITileDataLayerProvider * &,_GUID &>(
        _QWORD *a1,
        __int64 *a2,
        __int128 *a3)
{
  TileDataLayerLookup *v6; // rax
  Microsoft::WRL::FtmBase *v7; // rbx
  __int128 v8; // xmm6
  __int64 (__fastcall *v9)(Microsoft::WRL::FtmBase *, struct _GUID *); // rax
  unsigned int Interface; // eax
  unsigned int v11; // edi
  void (__fastcall *v12)(Microsoft::WRL::FtmBase *); // rax

  *a1 = 0LL;
  v6 = (TileDataLayerLookup *)operator new(0x78uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v7 = TileDataLayerLookup::TileDataLayerLookup(v6);
    v8 = *a3;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::operator=((__int64 *)v7 + 5, *a2);
    *(_OWORD *)((char *)v7 + 100) = v8;
    v9 = **(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, struct _GUID *))v7;
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITileDataLayerLookup,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITileDataLayerLookup,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v7,
                    &GUID_9449c8ea_0b40_43ea_ad2d_c104775766d7);
    else
      Interface = ((__int64 (__fastcall *)(Microsoft::WRL::FtmBase *, GUID *, _QWORD *))v9)(
                    v7,
                    &GUID_9449c8ea_0b40_43ea_ad2d_c104775766d7,
                    a1);
    v11 = Interface;
    v12 = *(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITileDataLayerLookup,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITileDataLayerLookup,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v12(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
