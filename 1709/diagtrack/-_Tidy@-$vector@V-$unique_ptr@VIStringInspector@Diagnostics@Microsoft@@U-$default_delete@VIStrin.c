/*
 * XREFs of ?_Tidy@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180004F14
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::RunExeWithArgsActionDef::m_defaultInspectors__ @ 0x1800282A0 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--RunExeWithArgsActionDef--m_defaultInspec.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801A4824 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Tidy(__int64 a1)
{
  char *v2; // rbx
  char *v3; // rsi

  v2 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v2 != v3 )
    {
      if ( *(_QWORD *)v2 )
        (***(void (__fastcall ****)(_QWORD, __int64))v2)(*(_QWORD *)v2, 1LL);
      v2 += 8;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
