/*
 * XREFs of ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800EB3D0
 * Callers:
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18003F2B8 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18003FEC8 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4UserInformation@CUserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E9874 (--4UserInformation@CUserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUserManager::RemoveUser(
        Microsoft::Diagnostics::CUserManager *this,
        int a2,
        __int64 a3)
{
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // r14
  __int64 v5; // rdi
  _QWORD *i; // rbx
  _QWORD *j; // rsi
  __int64 v8; // rcx
  __int64 v9; // rsi
  _QWORD *v10; // rsi
  __int64 v11; // rdi

  Session = Microsoft::Diagnostics::CUserManager::GetSession(this, a2);
  v5 = *((_QWORD *)Session + 2);
  for ( i = (_QWORD *)*((_QWORD *)Session + 1); i != (_QWORD *)v5 && *i != a3; i += 10 )
    ;
  if ( i != (_QWORD *)v5 )
  {
    for ( j = i + 10; j != (_QWORD *)v5; j += 10 )
    {
      if ( *j != a3 )
      {
        v8 = (__int64)i;
        i += 10;
        Microsoft::Diagnostics::CUserManager::UserInformation::operator=(v8, (__int64)j);
      }
    }
    if ( i != (_QWORD *)v5 )
    {
      v9 = *((_QWORD *)Session + 2);
      while ( v5 != v9 )
      {
        Microsoft::Diagnostics::CUserManager::UserInformation::operator=((__int64)i, v5);
        i += 10;
        v5 += 80LL;
      }
      v10 = (_QWORD *)*((_QWORD *)Session + 2);
      if ( i != v10 )
      {
        v11 = (__int64)(i + 1);
        do
        {
          std::wstring::_Tidy_deallocate_only(v11 + 32);
          std::wstring::_Tidy_deallocate_only(v11);
          v11 += 80LL;
        }
        while ( (_QWORD *)(v11 - 8) != v10 );
      }
      *((_QWORD *)Session + 2) = i;
    }
  }
}
