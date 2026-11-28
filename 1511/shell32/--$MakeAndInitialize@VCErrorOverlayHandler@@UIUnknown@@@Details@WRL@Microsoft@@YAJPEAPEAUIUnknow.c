/*
 * XREFs of ??$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CCDC0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CCB10 (-CreateInstance@-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??0CErrorOverlayHandler@@QEAA@XZ @ 0x1800CCF48 (--0CErrorOverlayHandler@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCBaseOverlayHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CD190 (-Release@-$RuntimeClass@U-$InterfaceList@VCBaseOverlayHandler@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CErrorOverlayHandler,IUnknown>(CErrorOverlayHandler **a1)
{
  CErrorOverlayHandler *v2; // rax
  CErrorOverlayHandler *v3; // rax
  CErrorOverlayHandler *v4; // rdi
  const GUID *v5; // rcx
  unsigned int v6; // esi

  *a1 = 0LL;
  v2 = (CErrorOverlayHandler *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CErrorOverlayHandler::CErrorOverlayHandler(v2);
    *a1 = 0LL;
    v4 = v3;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CErrorOverlayHandler *))(*(_QWORD *)v4 + 8LL))(v4);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1) )
    {
      *a1 = v4;
      v6 = 0;
      (*(void (__fastcall **)(CErrorOverlayHandler *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CBaseOverlayHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
