/*
 * XREFs of ?_Destroy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@Z @ 0x1801337CC
 * Callers:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18000B188 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?_Reallocate@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18009B494 (-_Reallocate@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micros.c)
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x1800E253C (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 *     ?_Reallocate@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800E5D08 (-_Reallocate@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 *     ??1?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ @ 0x18012F838 (--1-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Reallocate@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x180133914 (-_Reallocate@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::vector<PropertyKey>::_Destroy(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::wstring::_Tidy(v4, 1, 0LL);
      v4 += 5;
    }
    while ( v4 != a3 );
  }
  return result;
}
