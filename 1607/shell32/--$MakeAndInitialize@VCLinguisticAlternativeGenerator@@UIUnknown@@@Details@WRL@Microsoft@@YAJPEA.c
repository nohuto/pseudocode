/*
 * XREFs of ??$MakeAndInitialize@VCLinguisticAlternativeGenerator@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180410CE0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180411390 (-CreateInstance@-$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CLinguisticAlternativeGenerator@@QEAA@XZ @ 0x180410E24 (--0CLinguisticAlternativeGenerator@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLinguisticAlternativeGenerator,IUnknown>(_QWORD *a1)
{
  CLinguisticAlternativeGenerator *v2; // rax
  CLinguisticAlternativeGenerator *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (CLinguisticAlternativeGenerator *)operator new((DirectUI *)0x118, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CLinguisticAlternativeGenerator::CLinguisticAlternativeGenerator(v2);
    v4 = (**(__int64 (__fastcall ***)(CLinguisticAlternativeGenerator *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CLinguisticAlternativeGenerator *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
