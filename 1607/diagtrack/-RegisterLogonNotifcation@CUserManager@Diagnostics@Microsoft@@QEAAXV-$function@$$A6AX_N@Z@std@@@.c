/*
 * XREFs of ?RegisterLogonNotifcation@CUserManager@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AX_N@Z@std@@@Z @ 0x18000AEB4
 * Callers:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002F6B0 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Reserve@?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@IEAAX_K@Z @ 0x18004ACCC (-_Reserve@-$vector@V-$function@$$A6AX_N@Z@std@@V-$allocator@V-$function@$$A6AX_N@Z@std@@@2@@std@.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x18004AE70 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CUserManager::RegisterLogonNotifcation(
        struct _Mtx_internal_imp_t *a1,
        unsigned __int64 a2)
{
  int v4; // eax
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  struct _Mtx_internal_imp_t *v12; // [rsp+30h] [rbp-38h] BYREF
  char v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  unsigned __int64 v15; // [rsp+48h] [rbp-20h]

  v14 = -2LL;
  v15 = a2;
  v12 = a1;
  v4 = _Mtx_lock(a1);
  std::_Check_C_return(v4);
  v13 = 1;
  v5 = (_QWORD *)((char *)a1 + 192);
  v6 = v5[1];
  if ( a2 < v6 && *v5 <= a2 )
  {
    v9 = a2 - *v5;
    if ( v6 == v5[2] )
      std::vector<std::function<void (bool)>>::_Reserve(v5);
    v10 = *v5 + (v9 & 0xFFFFFFFFFFFFFFC0uLL);
    v11 = v5[1];
    if ( v11 )
      std::function<void (bool)>::function<void (bool)>(v11, v10);
  }
  else
  {
    if ( v6 == v5[2] )
      std::vector<std::function<void (bool)>>::_Reserve(v5);
    v7 = v5[1];
    if ( v7 )
      std::function<void (bool)>::function<void (bool)>(v7, a2);
  }
  v5[1] += 64LL;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v12);
  return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
}
