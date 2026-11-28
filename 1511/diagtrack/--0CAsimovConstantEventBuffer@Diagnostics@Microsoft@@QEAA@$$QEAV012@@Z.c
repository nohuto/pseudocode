/*
 * XREFs of ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800183FC
 * Callers:
 *     ??$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@nstd@@YA?AV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@$$QEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x1800183A4 (--$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@nstd@@YA-AV-$unique_ptr@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180018470 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)a1 = *(_BYTE *)a2;
  std::string::string(a1 + 8, a2 + 8);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a1 + 64) = *(_BYTE *)(a2 + 64);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 68);
  return a1;
}
