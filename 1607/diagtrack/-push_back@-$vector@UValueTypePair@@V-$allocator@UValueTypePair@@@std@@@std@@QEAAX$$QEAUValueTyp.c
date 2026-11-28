/*
 * XREFs of ?push_back@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x180133BF8
 * Callers:
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180132B6C (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 * Callees:
 *     ??0ValueTypePair@@QEAA@$$QEAU0@@Z @ 0x1800AF310 (--0ValueTypePair@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x180133AA0 (-_Reserve@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<ValueTypePair>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<ValueTypePair>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = a2;
      goto LABEL_11;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 40;
    if ( v4 == a1[2] )
      result = std::vector<ValueTypePair>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = *a1 + 40 * v6;
LABEL_11:
      result = ValueTypePair::ValueTypePair(v7, v8);
    }
  }
  a1[1] += 40LL;
  return result;
}
