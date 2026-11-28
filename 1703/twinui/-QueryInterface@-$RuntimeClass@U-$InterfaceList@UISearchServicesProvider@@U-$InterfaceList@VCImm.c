/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B1040
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B0FC0 (-CreateInstance@-$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B1164 (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136990 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$Interf_ea_180136990.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801369A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$Interf_ea_1801369A0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801369B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$Interf_ea_1801369B0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800572B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIService.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchServicesProvider,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchServicesProvider,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> **v7; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *v8; // r9
  BOOL IsEqualGUID; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *v10; // r9
  const _GUID *v11; // r10
  unsigned int CanCastTo; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> *v13; // r9
  const _GUID *v14; // r10

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_fbf07608_d086_41c9_b25f_2d19e507aa05) )
  {
    *v7 = v8;
    CanCastTo = 0;
LABEL_10:
    (*v7)->AddRef(*v7);
    return CanCastTo;
  }
  IsEqualGUID = InlineIsEqualGUID(v6, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352);
  if ( IsEqualGUID )
    *v7 = v10;
  CanCastTo = !IsEqualGUID ? 0x80004002 : 0;
  if ( !IsEqualGUID )
  {
    if ( InlineIsEqualGUID(v11, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v7 = v13;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    v13 + 1,
                    v14,
                    v7,
                    (bool *)v13);
    }
  }
  if ( (CanCastTo & 0x80000000) == 0 )
    goto LABEL_10;
  return CanCastTo;
}
