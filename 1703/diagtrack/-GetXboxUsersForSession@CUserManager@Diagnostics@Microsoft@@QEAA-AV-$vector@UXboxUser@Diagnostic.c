/*
 * XREFs of ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180040230
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180069628 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x1800715E0 (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800717A0 (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBK@Z @ 0x1800E93B0 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBK@-$vector@U.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession(char *a1, _QWORD *a2, int a3)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdi
  int v12; // eax
  int v13; // eax
  __int128 v16; // [rsp+50h] [rbp-58h] BYREF
  __int64 v17; // [rsp+60h] [rbp-48h]
  int v18; // [rsp+68h] [rbp-40h] BYREF
  __int128 v19; // [rsp+70h] [rbp-38h] BYREF
  __int64 v20; // [rsp+80h] [rbp-28h]
  char v21; // [rsp+B0h] [rbp+8h] BYREF

  v6 = _Mtx_lock((_Mtx_t)a1);
  if ( v6 )
    std::_Throw_C_error(v6);
  v16 = 0LL;
  v17 = 0LL;
  if ( a3 == -1 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(&v16);
    v13 = _Mtx_unlock((_Mtx_t)a1);
    if ( !v13 )
      return a2;
    goto LABEL_17;
  }
  v7 = _Mtx_lock((_Mtx_t)(a1 + 80));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = *((_QWORD *)a1 + 21);
  v9 = *((_QWORD *)a1 + 20);
  if ( v9 == v8 )
    goto LABEL_23;
  do
  {
    if ( *(_DWORD *)v9 == a3 )
      break;
    v9 += 32LL;
  }
  while ( v9 != v8 );
  if ( v9 == v8 )
  {
LABEL_23:
    v18 = a3;
    v19 = 0LL;
    v20 = 0LL;
    v9 = *(_QWORD *)std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::emplace<Microsoft::Diagnostics::CUserManager::SessionInformation>(
                      a1 + 160,
                      &v21,
                      v8,
                      &v18,
                      0,
                      -2,
                      a1,
                      1,
                      a1 + 80);
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(&v19);
  }
  v10 = *(_QWORD *)(v9 + 8);
  v11 = *(_QWORD *)(v9 + 16);
  while ( v10 != v11 )
  {
    if ( *(_QWORD *)(v10 + 56) )
      std::vector<Microsoft::Diagnostics::XboxUser>::emplace_back<std::wstring const &,unsigned long const &>(
        &v16,
        v10 + 40,
        v10 + 72);
    v10 += 80LL;
  }
  *(_OWORD *)a2 = v16;
  a2[2] = v17;
  v16 = 0LL;
  v17 = 0LL;
  v12 = _Mtx_unlock((_Mtx_t)(a1 + 80));
  if ( v12 )
    std::_Throw_C_error(v12);
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(&v16);
  v13 = _Mtx_unlock((_Mtx_t)a1);
  if ( v13 )
LABEL_17:
    std::_Throw_C_error(v13);
  return a2;
}
