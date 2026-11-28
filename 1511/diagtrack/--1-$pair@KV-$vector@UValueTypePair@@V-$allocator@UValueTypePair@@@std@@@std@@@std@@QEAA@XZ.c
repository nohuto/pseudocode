/*
 * XREFs of ??1?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ @ 0x1800F2208
 * Callers:
 *     _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseFilter_::_1_::dtor$2 @ 0x1800F54BC (_Microsoft--Diagnostics--CToggleTraceWithCustomFilterAction--ParseFilter_--_1_--dtor$2.c)
 * Callees:
 *     ?_Destroy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@Z @ 0x180086414 (-_Destroy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@.c)
 */

void __fastcall std::pair<unsigned long,std::vector<ValueTypePair>>::~pair<unsigned long,std::vector<ValueTypePair>>(
        __int64 a1)
{
  void **v1; // rdx

  v1 = *(void ***)(a1 + 8);
  if ( v1 )
  {
    std::vector<PropertyKey>::_Destroy(a1, v1, *(void ***)(a1 + 16));
    operator delete(*(void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
