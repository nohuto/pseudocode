/*
 * XREFs of ?IsSidALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007D6C8
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITrigger@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18002A7A0 (-TryToResolveSidToUserAccount@ITrigger@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800DBA94 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CUserManager::IsSidALoggedInUser(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // eax
  __int64 v5; // rbx
  char v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+28h] [rbp-20h]

  v11 = a1;
  v4 = _Mtx_lock((_Mtx_t)a1);
  std::_Check_C_return(v4);
  v5 = *(_QWORD *)(a1 + 160);
  v6 = 1;
  v7 = *(_QWORD *)(a1 + 168);
  v12 = 1;
  while ( v5 != v7 )
  {
    v8 = *(_QWORD *)(v5 + 8);
    v9 = *(_QWORD *)(v5 + 16);
    while ( v8 != v9 )
    {
      if ( !(unsigned int)std::wstring::compare(v8 + 8, a2) )
        goto LABEL_9;
      v8 += 80LL;
    }
    v5 += 32LL;
  }
  v6 = 0;
LABEL_9:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v11);
  return v6;
}
