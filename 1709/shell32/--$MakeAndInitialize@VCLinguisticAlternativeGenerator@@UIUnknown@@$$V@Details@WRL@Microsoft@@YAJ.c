/*
 * XREFs of ??$MakeAndInitialize@VCLinguisticAlternativeGenerator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180380180
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180380750 (-CreateInstance@-$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CLinguisticAlternativeGenerator@@QEAA@XZ @ 0x18038029C (--0CLinguisticAlternativeGenerator@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLinguisticAlternativeGenerator,IUnknown,>(_QWORD *a1)
{
  CLinguisticAlternativeGenerator *v2; // rax
  unsigned int v3; // edi
  CLinguisticAlternativeGenerator *v4; // rbx

  *a1 = 0LL;
  v2 = (CLinguisticAlternativeGenerator *)operator new((DirectUI *)0x118, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CLinguisticAlternativeGenerator::CLinguisticAlternativeGenerator(v2);
    v3 = (**(__int64 (__fastcall ***)(CLinguisticAlternativeGenerator *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CLinguisticAlternativeGenerator *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
