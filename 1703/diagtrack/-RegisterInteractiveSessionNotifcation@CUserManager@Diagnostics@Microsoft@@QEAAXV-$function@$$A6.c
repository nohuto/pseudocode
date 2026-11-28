/*
 * XREFs of ?RegisterInteractiveSessionNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXK@Z@std@@@Z @ 0x18003EE48
 * Callers:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039904 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBV?$function@$$A6AX_N@Z@std@@@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAAXAEBV?$function@$$A6AX_N@Z@1@@Z @ 0x1800597E4 (--$emplace_back@AEBV-$function@$$A6AX_N@Z@std@@@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocato.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUserManager::RegisterInteractiveSessionNotifcation(
        struct _Mtx_internal_imp_t *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v7, a1);
  std::vector<std::function<void (bool)>>::emplace_back<std::function<void (bool)> const &>((char *)a1 + 216, a2);
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  v6 = *(_QWORD *)(a2 + 56);
  if ( v6 )
  {
    LOBYTE(v4) = v6 != a2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v4);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
}
