/*
 * XREFs of ??$Make@VCImmersiveMode@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMode@@@12@XZ @ 0x18016D710
 * Callers:
 *     ?s_CreateInstance@CImmersiveMode@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D650 (-s_CreateInstance@CImmersiveMode@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CImmersiveMode@@QEAA@XZ @ 0x1800B83C8 (--0CImmersiveMode@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
CImmersiveMode **__fastcall Microsoft::WRL::Details::Make<CImmersiveMode>(CImmersiveMode **a1)
{
  CImmersiveMode *v2; // rax
  CImmersiveMode *v3; // rdi

  *a1 = 0LL;
  v2 = (CImmersiveMode *)operator new(0x1A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveMode::CImmersiveMode(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CImmersiveMode *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
