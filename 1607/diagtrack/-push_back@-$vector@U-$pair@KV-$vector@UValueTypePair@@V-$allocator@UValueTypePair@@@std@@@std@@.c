/*
 * XREFs of ?push_back@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@@Z @ 0x180133B58
 * Callers:
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180132B6C (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 * Callees:
 *     ?_Reserve@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180133A20 (-_Reserve@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@.c)
 */

void __fastcall std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::push_back(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx

  v2 = a1[1];
  v3 = a2;
  if ( a2 >= v2 || *a1 > a2 )
  {
    if ( v2 == a1[2] )
      std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Reserve(a1);
    v6 = a1[1];
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Reserve(a1);
    v6 = a1[1];
    if ( v6 )
    {
      v3 = *a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL);
LABEL_10:
      *(_DWORD *)v6 = *(_DWORD *)v3;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)(v6 + 8) = *(_QWORD *)(v3 + 8);
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v3 + 16);
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(v3 + 24);
      *(_QWORD *)(v3 + 8) = 0LL;
      *(_QWORD *)(v3 + 16) = 0LL;
      *(_QWORD *)(v3 + 24) = 0LL;
    }
  }
  a1[1] += 32LL;
}
