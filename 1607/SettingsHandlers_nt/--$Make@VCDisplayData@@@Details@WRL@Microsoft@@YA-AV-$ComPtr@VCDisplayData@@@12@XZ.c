/*
 * XREFs of ??$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayData@@@12@XZ @ 0x1800B7BA0
 * Callers:
 *     ?_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z @ 0x1800C5260 (-_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDisplayData@@QEAA@XZ @ 0x1800D8244 (--0CDisplayData@@QEAA@XZ.c)
 */

CDisplayData **__fastcall Microsoft::WRL::Details::Make<CDisplayData>(CDisplayData **a1)
{
  CDisplayData *v2; // rax
  CDisplayData *v3; // rdi

  *a1 = 0LL;
  v2 = (CDisplayData *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CDisplayData::CDisplayData(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CDisplayData *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
