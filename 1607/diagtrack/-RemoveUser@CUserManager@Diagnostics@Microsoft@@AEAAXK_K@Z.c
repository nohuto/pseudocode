/*
 * XREFs of ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18009B1C4
 * Callers:
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180099E00 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18000A954 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?_Destroy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800973A0 (-_Destroy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInform.c)
 *     ??$_Remove_if@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@V_lambda_603be21aefefe7b9b45b04f4de525031_@@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@0V_lambda_603be21aefefe7b9b45b04f4de525031_@@@Z @ 0x1800990B4 (--$_Remove_if@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@V_lambda_603be21aefefe7b9b.c)
 *     ??4UserInformation@CUserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180099860 (--4UserInformation@CUserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUserManager::RemoveUser(
        Microsoft::Diagnostics::CUserManager *this,
        int a2,
        __int64 a3)
{
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // rax
  __int64 v5; // rcx
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *v6; // rsi
  __int64 v7; // rdi
  _QWORD *i; // rbx
  __int64 v9; // r8
  __int64 v10; // rbp

  Session = Microsoft::Diagnostics::CUserManager::GetSession(this, a2);
  v6 = Session;
  v7 = *((_QWORD *)Session + 2);
  for ( i = (_QWORD *)*((_QWORD *)Session + 1); i != (_QWORD *)v7; i += 10 )
  {
    if ( *i == a3 )
    {
      if ( i != (_QWORD *)v7 )
        i = (_QWORD *)std::_Remove_if<Microsoft::Diagnostics::CUserManager::UserInformation *,_lambda_603be21aefefe7b9b45b04f4de525031_>(
                        (__int64)i,
                        *((_QWORD **)Session + 2),
                        a3);
      break;
    }
  }
  if ( i == *((_QWORD **)v6 + 1) && (v9 = *((_QWORD *)v6 + 2), v7 == v9) )
  {
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Destroy(v5, *((_QWORD *)v6 + 1), v9);
    *((_QWORD *)v6 + 2) = *((_QWORD *)v6 + 1);
  }
  else if ( i != (_QWORD *)v7 )
  {
    v10 = *((_QWORD *)v6 + 2);
    while ( v7 != v10 )
    {
      Microsoft::Diagnostics::CUserManager::UserInformation::operator=((__int64)i, v7);
      i += 10;
      v7 += 80LL;
    }
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Destroy(v5, (__int64)i, *((_QWORD *)v6 + 2));
    *((_QWORD *)v6 + 2) = i;
  }
}
