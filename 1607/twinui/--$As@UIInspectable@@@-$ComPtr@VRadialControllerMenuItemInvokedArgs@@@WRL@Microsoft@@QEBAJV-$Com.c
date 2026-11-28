/*
 * XREFs of ??$As@UIInspectable@@@?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AA668
 * Callers:
 *     _lambda_c82fda0345a04800e408c63c25663ec5_::operator() @ 0x1803C3918 (_lambda_c82fda0345a04800e408c63c25663ec5_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800D2E24 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs>::As<IInspectable>(
        __int64 a1,
        CTaskWindow **a2)
{
  const GUID *v3; // rcx
  CTaskWindow *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // rcx
  CTaskWindow *v7; // r8
  const GUID *v8; // r9
  int CanCastTo; // ebx

  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(a2);
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, v5) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(CTaskWindow *))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_314d5a50_0725_4192_b2d0_7ab185c40092) )
  {
    *a2 = v7;
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(CTaskWindow *))(*(_QWORD *)*a2 + 8LL))(*a2);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                (__int64)v7 + 8,
                v8);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}
