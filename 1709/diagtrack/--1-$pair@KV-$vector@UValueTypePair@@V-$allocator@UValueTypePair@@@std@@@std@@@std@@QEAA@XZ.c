/*
 * XREFs of ??1?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ @ 0x18019AB04
 * Callers:
 *     _Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ParseFilter_::_1_::dtor$2 @ 0x18019E60A (_Microsoft--Diagnostics--ToggleTraceWithCustomFilterActionDef--ParseFilter_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::pair<unsigned long,std::vector<ValueTypePair>>::~pair<unsigned long,std::vector<ValueTypePair>>(
        __int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi

  v1 = a1[1];
  if ( v1 )
  {
    v3 = a1[2];
    while ( v1 != v3 )
    {
      std::wstring::_Tidy_deallocate(v1);
      v1 += 40LL;
    }
    std::_Deallocate((char *)a1[1], (a1[3] - a1[1]) / 40, 0x28uLL);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
