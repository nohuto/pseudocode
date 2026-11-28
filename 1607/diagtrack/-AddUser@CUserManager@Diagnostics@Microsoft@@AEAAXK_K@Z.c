/*
 * XREFs of ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18000A844
 * Callers:
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000AF7C (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180099E00 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18000A954 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000A9C8 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEAAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetSidForUserContext@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180044BB4 (-GetSidForUserContext@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Reserve@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004BA5C (-_Reserve@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInform.c)
 *     ??$construct@UUserInformation@CUserManager@Diagnostics@Microsoft@@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@QEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@AEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV61@@Z @ 0x18004BB60 (--$construct@UUserInformation@CUserManager@Diagnostics@Microsoft@@AEA_KV-$basic_string@GU-$char_.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUserManager::AddUser(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned int a2,
        __int64 a3)
{
  int XuidForUserContext; // eax
  int SidForUserContext; // edi
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // rax
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-88h]
  _QWORD v14[2]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v15[8]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v16; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+58h] [rbp-50h]
  _BYTE v18[32]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v14[1] = -2LL;
  v14[0] = a3;
  v17 = 7LL;
  v16 = 0LL;
  v15[0] = 0;
  XuidForUserContext = Microsoft::Diagnostics::CUserManager::GetXuidForUserContext(this, a3, v15);
  if ( XuidForUserContext < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x203,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)XuidForUserContext,
      v13);
  SidForUserContext = Microsoft::Diagnostics::Utils::GetSidForUserContext(v18, a3);
  Session = Microsoft::Diagnostics::CUserManager::GetSession(this, a2);
  v9 = Session;
  v10 = *((_QWORD *)Session + 3);
  if ( *((_QWORD *)Session + 2) == v10 )
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Reserve((char *)Session + 8);
  std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>::construct<Microsoft::Diagnostics::CUserManager::UserInformation,unsigned __int64 &,std::wstring,std::wstring &>(
    v10,
    *((_QWORD *)v9 + 2),
    (unsigned int)v14,
    SidForUserContext,
    (__int64)v15);
  *((_QWORD *)v9 + 2) += 80LL;
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v18, v11, 0LL);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v15, v12, 0LL);
}
