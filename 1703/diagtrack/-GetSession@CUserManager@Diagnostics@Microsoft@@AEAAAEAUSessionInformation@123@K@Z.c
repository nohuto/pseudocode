/*
 * XREFs of ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18003FEC8
 * Callers:
 *     ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18003FDEC (-AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800E9FB0 (-HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800EA180 (-OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800EB3D0 (-RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x1800715E0 (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800717A0 (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::CUserManager::SessionInformation *__fastcall Microsoft::Diagnostics::CUserManager::GetSession(
        Microsoft::Diagnostics::CUserManager *this,
        int a2)
{
  _DWORD *v2; // r8
  _DWORD **v3; // rcx
  _DWORD *i; // rbx
  int v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  char v9; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_DWORD *)*((_QWORD *)this + 21);
  v3 = (_DWORD **)((char *)this + 160);
  for ( i = *v3; i != v2 && *i != a2; i += 8 )
    ;
  if ( i == v2 )
  {
    v6 = a2;
    v7 = 0LL;
    v8 = 0LL;
    i = *(_DWORD **)((__int64 (__fastcall *)(_DWORD **, char *, _DWORD *, int *, __int64))std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::emplace<Microsoft::Diagnostics::CUserManager::SessionInformation>)(
                      v3,
                      &v9,
                      v2,
                      &v6,
                      -2LL);
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(&v7);
  }
  return (struct Microsoft::Diagnostics::CUserManager::SessionInformation *)i;
}
