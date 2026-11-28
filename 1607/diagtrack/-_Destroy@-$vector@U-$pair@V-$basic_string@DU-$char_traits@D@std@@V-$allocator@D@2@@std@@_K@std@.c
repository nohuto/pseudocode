/*
 * XREFs of ?_Destroy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@IEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@0@Z @ 0x1800BCD1C
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD33C (-_Reallocate@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@s.c)
 *     ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x180100C70 (--1-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@V-$all.c)
 *     ??_GCETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180100D00 (--_GCETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Destroy(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::string::_Tidy(v4, 1, 0LL);
      v4 += 5;
    }
    while ( v4 != a3 );
  }
}
