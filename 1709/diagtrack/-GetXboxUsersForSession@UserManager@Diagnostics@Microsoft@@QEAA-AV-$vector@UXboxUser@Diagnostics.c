/*
 * XREFs of ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180070FD4
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x18012B4E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBK@Z @ 0x18006F188 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBK@-$vector@U.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180070C70 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
        Microsoft::Diagnostics::UserManager *this,
        _QWORD *a2,
        int a3)
{
  int v6; // eax
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // eax
  int v11; // eax
  _Mtx_t v13; // [rsp+28h] [rbp-38h] BYREF
  char v14; // [rsp+30h] [rbp-30h]
  _Mtx_t v15; // [rsp+38h] [rbp-28h] BYREF
  char v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v13, this);
  v17 = 0LL;
  v18 = 0LL;
  if ( a3 == -1 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    std::vector<ValueTypePair>::_Tidy(&v17);
    if ( v14 )
    {
      v6 = _Mtx_unlock(v13);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v15,
      (Microsoft::Diagnostics::UserManager *)((char *)this + 80));
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, a3);
    v8 = *((_QWORD *)Session + 1);
    v9 = *((_QWORD *)Session + 2);
    while ( v8 != v9 )
    {
      if ( *(_QWORD *)(v8 + 56) )
        std::vector<Microsoft::Diagnostics::XboxUser>::emplace_back<std::wstring const &,unsigned long const &>(
          &v17,
          v8 + 40,
          (int *)(v8 + 72));
      v8 += 80LL;
    }
    *(_OWORD *)a2 = v17;
    a2[2] = v18;
    v17 = 0LL;
    v18 = 0LL;
    if ( v16 )
    {
      v10 = _Mtx_unlock(v15);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    std::vector<ValueTypePair>::_Tidy(&v17);
    if ( v14 )
    {
      v11 = _Mtx_unlock(v13);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
  return a2;
}
