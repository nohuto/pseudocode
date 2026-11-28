/*
 * XREFs of ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CCE84
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CCD30 (-CreateInstance@-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??0CSyncingOverlayHandler@@QEAA@XZ @ 0x1800CCFF8 (--0CSyncingOverlayHandler@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCBaseOverlayHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CD190 (-Release@-$RuntimeClass@U-$InterfaceList@VCBaseOverlayHandler@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncingOverlayHandler,IUnknown>(
        CSyncingOverlayHandler **a1)
{
  CSyncingOverlayHandler *v2; // rax
  CSyncingOverlayHandler *v3; // rax
  CSyncingOverlayHandler *v4; // rdi
  const GUID *v5; // rcx
  unsigned int v6; // esi

  *a1 = 0LL;
  v2 = (CSyncingOverlayHandler *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSyncingOverlayHandler::CSyncingOverlayHandler(v2);
    *a1 = 0LL;
    v4 = v3;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CSyncingOverlayHandler *))(*(_QWORD *)v4 + 8LL))(v4);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1) )
    {
      *a1 = v4;
      v6 = 0;
      (*(void (__fastcall **)(CSyncingOverlayHandler *))(*(_QWORD *)v4 + 8LL))(v4);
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
