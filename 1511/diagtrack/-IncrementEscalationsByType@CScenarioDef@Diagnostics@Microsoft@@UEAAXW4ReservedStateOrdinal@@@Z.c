/*
 * XREFs of ?IncrementEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x1800CAE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x1800C9088 (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioDef::IncrementEscalationsByType(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // [rsp+28h] [rbp-20h] BYREF
  char v4; // [rsp+30h] [rbp-18h]

  if ( a2 != 251 )
  {
    if ( a2 == 252 )
    {
      if ( *(_DWORD *)(a1 + 316) == -1 )
        return;
      v3 = a1 + 248;
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
      v4 = 1;
      ++*(_DWORD *)(a1 + 312);
      Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(xmmword_180176D00, (const WCHAR *)(a1 + 24), 5);
      goto LABEL_8;
    }
    if ( a2 == 253 && *(_DWORD *)(a1 + 292) != -1 )
    {
      v3 = a1 + 248;
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
      v4 = 1;
      ++*(_DWORD *)(a1 + 288);
      Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(xmmword_180176D00, (const WCHAR *)(a1 + 24), 4);
LABEL_8:
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v3);
    }
  }
}
