/*
 * XREFs of ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18000ADE0
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITrigger@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18002A7A0 (-TryToResolveSidToUserAccount@ITrigger@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 * Callees:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18000A954 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CUserManager::GetUserSidForSession(
        Microsoft::Diagnostics::CUserManager *this,
        __int64 a2,
        int a3)
{
  int v6; // eax
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  _WORD *v10; // rax
  int v11; // eax
  Microsoft::Diagnostics::CUserManager *v13; // [rsp+30h] [rbp-18h] BYREF
  int v14; // [rsp+38h] [rbp-10h]

  v13 = this;
  v6 = _Mtx_lock(this);
  if ( v6 )
    std::_Throw_C_error(v6);
  LOBYTE(v14) = 1;
  if ( a3 != -1 )
  {
    Session = Microsoft::Diagnostics::CUserManager::GetSession(this, a3);
    v8 = *((_QWORD *)Session + 1);
    v9 = (_QWORD *)(v8 + 24);
    while ( v8 != *((_QWORD *)Session + 2) )
    {
      if ( *v9 )
      {
        *(_QWORD *)(a2 + 24) = 7LL;
        *(_QWORD *)(a2 + 16) = 0LL;
        if ( *(_QWORD *)(a2 + 24) >= 8uLL )
          v10 = *(_WORD **)a2;
        else
          v10 = (_WORD *)a2;
        *v10 = 0;
        std::wstring::assign(a2, v8 + 8, 0LL, -1LL, 0, -2LL, v13, v14);
        v11 = _Mtx_unlock(this);
        if ( v11 )
          std::_Throw_C_error(v11);
        return a2;
      }
      v8 += 80LL;
      v9 += 10;
    }
  }
  std::wstring::wstring(a2, &unk_1801CF1C0);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v13);
  return a2;
}
