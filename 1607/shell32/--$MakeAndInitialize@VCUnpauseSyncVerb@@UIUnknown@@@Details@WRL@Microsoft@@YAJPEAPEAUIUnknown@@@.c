/*
 * XREFs of ??$MakeAndInitialize@VCUnpauseSyncVerb@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180407048
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCUnpauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180407C10 (-CreateInstance@-$SimpleClassFactory@VCUnpauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithAssociationElement@@U?$InterfaceList@UIObjectWithSelection@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002E11C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CUnpauseSyncVerb@@QEAA@XZ @ 0x1804074BC (--0CUnpauseSyncVerb@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804083A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCAvailabilityVerbBase@@VNil@Details@WRL@M_ea_1804083A0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUnpauseSyncVerb,IUnknown>(CUnpauseSyncVerb **a1)
{
  CUnpauseSyncVerb *v2; // rax
  CUnpauseSyncVerb *v3; // rax
  CUnpauseSyncVerb *v4; // rdi
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  int CanCastTo; // ebx
  CUnpauseSyncVerb *v8; // r8
  const GUID *v9; // r9

  *a1 = 0LL;
  v2 = (CUnpauseSyncVerb *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = CUnpauseSyncVerb::CUnpauseSyncVerb(v2);
  *a1 = 0LL;
  v4 = v3;
  if ( !InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_bddacb60_7657_47ae_8445_d23e1acf82ae) )
    {
      *a1 = v4;
    }
    else
    {
      if ( !InlineIsEqualGUID(v6, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithAssociationElement,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      (__int64)v8 + 8,
                      v9);
LABEL_9:
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(CUnpauseSyncVerb *))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_12;
      }
      *a1 = v8;
    }
    CanCastTo = 0;
    goto LABEL_9;
  }
  *a1 = v4;
  (*(void (__fastcall **)(CUnpauseSyncVerb *))(*(_QWORD *)v4 + 8LL))(v4);
  CanCastTo = 0;
LABEL_12:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CAvailabilityVerbBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return (unsigned int)CanCastTo;
}
