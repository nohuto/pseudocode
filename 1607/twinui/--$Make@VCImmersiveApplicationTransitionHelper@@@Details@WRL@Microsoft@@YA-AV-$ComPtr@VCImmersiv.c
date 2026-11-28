/*
 * XREFs of ??$Make@VCImmersiveApplicationTransitionHelper@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveApplicationTransitionHelper@@@12@XZ @ 0x180173BE0
 * Callers:
 *     ?CreateInstance@CImmersiveApplicationTransitionHelper@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180173B48 (-CreateInstance@CImmersiveApplicationTransitionHelper@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CImmersiveApplicationTransitionHelper@@QEAA@XZ @ 0x180173E50 (--0CImmersiveApplicationTransitionHelper@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CImmersiveApplicationTransitionHelper **__fastcall Microsoft::WRL::Details::Make<CImmersiveApplicationTransitionHelper>(
        CImmersiveApplicationTransitionHelper **a1)
{
  CImmersiveApplicationTransitionHelper *v2; // rax
  CImmersiveApplicationTransitionHelper *v3; // rdi

  *a1 = 0LL;
  v2 = (CImmersiveApplicationTransitionHelper *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveApplicationTransitionHelper::CImmersiveApplicationTransitionHelper(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CImmersiveApplicationTransitionHelper *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
