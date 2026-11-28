/*
 * XREFs of ?_Destroy@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@0@Z @ 0x180133794
 * Callers:
 *     ??_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012F920 (--_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?_Reallocate@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180133844 (-_Reallocate@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std.c)
 * Callees:
 *     ??1?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ @ 0x18012F838 (--1-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::pair<unsigned long,std::vector<ValueTypePair>>::~pair<unsigned long,std::vector<ValueTypePair>>(v4);
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
}
