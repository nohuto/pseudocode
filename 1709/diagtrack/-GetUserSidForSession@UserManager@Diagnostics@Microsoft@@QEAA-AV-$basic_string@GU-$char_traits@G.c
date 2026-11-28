/*
 * XREFs of ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180070ECC
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006FCE4 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180071838 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071A3C (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 *     std::_Func_impl__lambda_622c0f54ea2b9749487cf8ecaf6c2772__std::allocator_int__void_unsigned_long_::_Do_call @ 0x180073300 (std--_Func_impl__lambda_622c0f54ea2b9749487cf8ecaf6c2772__std--allocator_int__void__ea_180073300.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18012BA6C (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     _lambda_9a57b120c57a856347d8fdd170e71c38_::operator() @ 0x180171B18 (_lambda_9a57b120c57a856347d8fdd170e71c38_--operator().c)
 *     _lambda_cbaf51ffa4085b2026e87a6b557aaa0a_::operator() @ 0x180171C1C (_lambda_cbaf51ffa4085b2026e87a6b557aaa0a_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180070C70 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserSidForSession(
        Microsoft::Diagnostics::UserManager *this,
        __int64 a2,
        int a3)
{
  int v6; // eax
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 i; // rdx
  int v9; // eax
  int v10; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v12, this);
  if ( a3 == -1 )
  {
    std::wstring::wstring(a2);
    if ( v13 )
    {
      v6 = _Mtx_unlock(v12);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
  }
  else
  {
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, a3);
    for ( i = *((_QWORD *)Session + 1); i != *((_QWORD *)Session + 2); i += 80LL )
    {
      if ( *(_QWORD *)(i + 24) )
      {
        std::wstring::wstring(a2);
        if ( v13 )
        {
          v9 = _Mtx_unlock(v12);
          if ( v9 )
            std::_Throw_C_error(v9);
        }
        return a2;
      }
    }
    std::wstring::wstring(a2);
    if ( v13 )
    {
      v10 = _Mtx_unlock(v12);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
  }
  return a2;
}
