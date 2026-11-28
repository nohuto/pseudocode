/*
 * XREFs of ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18003FDEC
 * Callers:
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003EECC (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18003F2B8 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18003FEC8 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003FF30 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800591FC (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV21@@Z @ 0x180071844 (--$emplace_back@AEA_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@-$vec.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUserManager::AddUser(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned int a2,
        __int64 a3)
{
  int XuidForUserContext; // eax
  __int64 SidForUserContext; // rbx
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-78h] BYREF
  _WORD v9[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+40h] [rbp-58h]
  __int64 v11; // [rsp+48h] [rbp-50h]
  _BYTE Src[32]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v8[1] = -2LL;
  v8[0] = a3;
  v10 = 0LL;
  v11 = 7LL;
  v9[0] = 0;
  XuidForUserContext = Microsoft::Diagnostics::CUserManager::GetXuidForUserContext(this, a3, v9);
  if ( XuidForUserContext < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x264,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)XuidForUserContext,
      v8[0]);
  SidForUserContext = Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(Src);
  Session = Microsoft::Diagnostics::CUserManager::GetSession(this, a2);
  std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::emplace_back<unsigned __int64 &,std::wstring,std::wstring &>(
    (char *)Session + 8,
    v8,
    SidForUserContext,
    v9);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v9);
}
