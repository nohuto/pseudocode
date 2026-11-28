/*
 * XREFs of ?GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000ABC0
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180009404 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800DBA94 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 *     ?TryImpersonateFromRpc@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013F944 (-TryImpersonateFromRpc@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenar.c)
 *     ?TryImpersonateFromTriggers@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightScenario@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013FA50 (-TryImpersonateFromTriggers@CStartImpersonationAction@Diagnostics@Microsoft@@AEAAJAEAVCInFlightS.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUserManager::GetUserContextForSid(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 *v7; // rbx
  __int64 *v8; // rsi
  __int64 v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v11 = a1;
  v4 = _Mtx_lock((_Mtx_t)a1);
  std::_Check_C_return(v4);
  v5 = *(_QWORD *)(a1 + 160);
  v6 = *(_QWORD *)(a1 + 168);
  v12 = 1;
  while ( v5 != v6 )
  {
    v7 = *(__int64 **)(v5 + 8);
    v8 = *(__int64 **)(v5 + 16);
    while ( v7 != v8 )
    {
      if ( !(unsigned int)std::wstring::compare(v7 + 1, a2) )
      {
        v9 = *v7;
        goto LABEL_7;
      }
      v7 += 10;
    }
    v5 += 32LL;
  }
  v9 = -1LL;
LABEL_7:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v11);
  return v9;
}
