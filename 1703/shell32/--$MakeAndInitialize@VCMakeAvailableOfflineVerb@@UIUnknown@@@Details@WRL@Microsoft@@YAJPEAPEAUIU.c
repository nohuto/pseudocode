/*
 * XREFs of ??$MakeAndInitialize@VCMakeAvailableOfflineVerb@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180376DF0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180377840 (-CreateInstance@-$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CMakeAvailableOfflineVerb@@QEAA@XZ @ 0x1803772E8 (--0CMakeAvailableOfflineVerb@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMakeAvailableOfflineVerb,IUnknown>(_QWORD *a1)
{
  CMakeAvailableOfflineVerb *v2; // rax
  CMakeAvailableOfflineVerb *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (CMakeAvailableOfflineVerb *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CMakeAvailableOfflineVerb::CMakeAvailableOfflineVerb(v2);
    v4 = (**(__int64 (__fastcall ***)(CMakeAvailableOfflineVerb *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CMakeAvailableOfflineVerb *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
