/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x18003DE38
 * Callers:
 *     _lambda_0a5fcec093dad6ea87f4d922807554c8_::operator() @ 0x18000A64C (_lambda_0a5fcec093dad6ea87f4d922807554c8_--operator().c)
 *     _lambda_d4c0f53c269bd5f813e6f36c234e4732_::operator() @ 0x18000FF74 (_lambda_d4c0f53c269bd5f813e6f36c234e4732_--operator().c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800165E0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::rfind(__int64 a1, __int16 a2)
{
  _WORD *v2; // rax

  v2 = (_WORD *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v2 = *(_WORD **)a1;
  return std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v2, *(_QWORD *)(a1 + 16), 0xFFFFFFFFFFFFFFFFuLL, a2);
}
