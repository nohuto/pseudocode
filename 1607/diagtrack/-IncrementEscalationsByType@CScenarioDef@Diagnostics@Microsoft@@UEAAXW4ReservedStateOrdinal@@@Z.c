/*
 * XREFs of ?IncrementEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x1800D29B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x1800CBF9C (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioDef::IncrementEscalationsByType(__int64 a1, unsigned __int8 a2)
{
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  if ( a2 != 251 )
  {
    if ( a2 == 252 )
    {
      if ( *(_DWORD *)(a1 + 356) == -1 )
        return;
      v5 = a1 + 248;
      v4 = _Mtx_lock((_Mtx_t)(a1 + 248));
      std::_Check_C_return(v4);
      v6 = 1;
      ++*(_DWORD *)(a1 + 352);
      Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter((HKEY *)*(&xmmword_1801CEFF0 + 1), a1 + 24, 5);
      goto LABEL_8;
    }
    if ( a2 == 253 && *(_DWORD *)(a1 + 332) != -1 )
    {
      v5 = a1 + 248;
      v3 = _Mtx_lock((_Mtx_t)(a1 + 248));
      std::_Check_C_return(v3);
      v6 = 1;
      ++*(_DWORD *)(a1 + 328);
      Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter((HKEY *)*(&xmmword_1801CEFF0 + 1), a1 + 24, 4);
LABEL_8:
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v5);
    }
  }
}
