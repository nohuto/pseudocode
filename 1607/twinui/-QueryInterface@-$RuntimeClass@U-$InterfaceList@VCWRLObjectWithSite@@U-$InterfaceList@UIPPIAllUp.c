/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIPPIAllUpViewService@@U?$InterfaceList@UIPPIAllUpViewInvoker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180068B90
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIPPIAllUpViewService@@U?$InterfaceList@UIPPIAllUpViewInvoker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E5AA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_1801E5AA0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIPPIAllUpViewService@@U?$InterfaceList@UIPPIAllUpViewInvoker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E5AB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_1801E5AB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A750 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IPPIAllUpViewService,Microsoft::WRL::Details::InterfaceList<IPPIAllUpViewInvoker,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  int CanCastTo; // ebx
  _QWORD *v7; // r8
  const GUID *v8; // r10
  const GUID *v9; // rcx
  __int64 v10; // r9
  __int64 v12; // r9

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                v4,
                v5);
  if ( CanCastTo >= 0 )
    goto LABEL_5;
  if ( InlineIsEqualGUID(v8, &GUID_6df90204_2291_4c35_98cd_722f8a0cad7e) )
  {
    *v7 = v10;
    CanCastTo = 0;
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  if ( InlineIsEqualGUID(v9, &GUID_f90f3d2a_ad8d_45a4_84ea_75b51334240c) )
  {
    CanCastTo = 0;
    *v7 = v12 + 8;
  }
  else
  {
    CanCastTo = -2147467262;
  }
  if ( CanCastTo >= 0 )
    goto LABEL_5;
  return (unsigned int)CanCastTo;
}
