/*
 * XREFs of ?_Reserve@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD6F0
 * Callers:
 *     _lambda_e426a903753527d124a5c763b8b7e7b5_::operator() @ 0x1800B8E00 (_lambda_e426a903753527d124a5c763b8b7e7b5_--operator().c)
 * Callees:
 *     ?_Reallocate@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD448 (-_Reallocate@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pa.c)
 */

void __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reserve(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !((*(_QWORD *)(a1 + 16) - v1) >> 5) )
  {
    v2 = (v1 - *(_QWORD *)a1) >> 5;
    if ( v2 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v3 = v2 + 1;
    v4 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
    if ( 0x7FFFFFFFFFFFFFFLL - (v4 >> 1) >= v4 )
      v5 = (v4 >> 1) + v4;
    else
      v5 = 0LL;
    if ( v5 < v3 )
      v5 = v3;
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reallocate((char **)a1, v5);
  }
}
