/*
 * XREFs of ?push_back@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x1800F5CFC
 * Callers:
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800F4CAC (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 * Callees:
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x1800C74E4 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 *     ?_Reserve@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x1800F5B6C (-_Reserve@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
ValueTypePair *__fastcall std::vector<ValueTypePair>::push_back(ValueTypePair **a1, const struct ValueTypePair *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  ValueTypePair *result; // rax
  ValueTypePair *v7; // rcx
  ValueTypePair *v8; // rcx

  v4 = (unsigned __int64)a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > a2 )
  {
    if ( (ValueTypePair *)v4 == a1[2] )
      result = (ValueTypePair *)std::vector<ValueTypePair>::_Reserve(a1);
    v8 = a1[1];
    if ( v8 )
      result = ValueTypePair::ValueTypePair(v8, a2);
  }
  else
  {
    v5 = (a2 - *a1) / 40;
    if ( (ValueTypePair *)v4 == a1[2] )
      std::vector<ValueTypePair>::_Reserve(a1);
    result = *a1;
    v7 = a1[1];
    if ( v7 )
      result = ValueTypePair::ValueTypePair(v7, (ValueTypePair *)((char *)*a1 + 40 * v5));
  }
  a1[1] = (ValueTypePair *)((char *)a1[1] + 40);
  return result;
}
