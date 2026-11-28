/*
 * XREFs of ??$Make@VCDefaultRegistry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefaultRegistry@@@12@XZ @ 0x1803597B8
 * Callers:
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x18035A8E0 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CDefaultRegistry@@QEAA@XZ @ 0x180359ABC (--0CDefaultRegistry@@QEAA@XZ.c)
 */

CDefaultRegistry **__fastcall Microsoft::WRL::Details::Make<CDefaultRegistry>(CDefaultRegistry **a1)
{
  CDefaultRegistry *v2; // rax
  CDefaultRegistry *v3; // rdi

  *a1 = 0LL;
  v2 = (CDefaultRegistry *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CDefaultRegistry::CDefaultRegistry(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CDefaultRegistry *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
