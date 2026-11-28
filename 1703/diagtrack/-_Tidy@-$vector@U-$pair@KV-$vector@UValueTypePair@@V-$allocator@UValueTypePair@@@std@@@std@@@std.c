/*
 * XREFs of ?_Tidy@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18018DEDC
 * Callers:
 *     ??_ECToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018A050 (--_ECToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Tidy(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // r14

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      v4 = *((_QWORD *)v1 + 1);
      if ( v4 )
      {
        v5 = *((_QWORD *)v1 + 2);
        while ( v4 != v5 )
        {
          std::wstring::_Tidy_deallocate_only(v4);
          v4 += 40LL;
        }
        std::_Deallocate(*((char **)v1 + 1), (*((_QWORD *)v1 + 3) - *((_QWORD *)v1 + 1)) / 40LL, 0x28uLL);
        *((_QWORD *)v1 + 1) = 0LL;
        *((_QWORD *)v1 + 2) = 0LL;
        *((_QWORD *)v1 + 3) = 0LL;
      }
      v1 += 32;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5, 0x20uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
