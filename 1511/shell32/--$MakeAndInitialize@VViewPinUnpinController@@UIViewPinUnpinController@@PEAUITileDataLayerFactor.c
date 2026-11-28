/*
 * XREFs of ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinController@@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805B686C
 * Callers:
 *     CreateViewPinUnpinControllerWithStockFactory @ 0x1805BAE14 (CreateViewPinUnpinControllerWithStockFactory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIViewPinUnpinVerb@@U?$InterfaceList@UIViewPinVerb@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804A4B60 (-Release@-$RuntimeClass@U-$InterfaceList@UIViewPinUnpinVerb@@U-$InterfaceList@UIVie_ea_1804A4B60.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIViewPinUnpinController@@U?$InterfaceList@UIViewPunUnpinControllerPolicyConfig@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIViewPinUnpinController@@U?$InterfaceList@UIViewPunUnpinControllerPolicyConfig@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1805B6218 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIViewPinUnpinController@@U-$InterfaceList@UIViewPunUn.c)
 *     ??0ViewPinUnpinController@@QEAA@XZ @ 0x1805B7114 (--0ViewPinUnpinController@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewPinUnpinController,IViewPinUnpinController,ITileDataLayerFactory *>(
        _QWORD *a1,
        __int64 *a2)
{
  ViewPinUnpinController *v4; // rax
  ViewPinUnpinController *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (ViewPinUnpinController *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = ViewPinUnpinController::ViewPinUnpinController(v4);
    v6 = *a2;
    v7 = (__int64)v5;
    if ( *((_QWORD *)v5 + 5) != v6 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v10 = *(_QWORD *)(v7 + 40);
      *(_QWORD *)(v7 + 40) = v6;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    }
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IViewPinUnpinController,Microsoft::WRL::Details::InterfaceList<IViewPunUnpinControllerPolicyConfig,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v7,
           &GUID_4d0f2709_1dac_48fe_bcc0_91b0e807f88a,
           a1);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IViewPinUnpinVerb,Microsoft::WRL::Details::InterfaceList<IViewPinVerb,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
