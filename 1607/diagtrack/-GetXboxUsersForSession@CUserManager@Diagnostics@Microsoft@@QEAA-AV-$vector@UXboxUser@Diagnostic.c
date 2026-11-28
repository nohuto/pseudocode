/*
 * XREFs of ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18000AC70
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18000B188 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x18004B87C (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18004B97C (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 *     ?_Reserve@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18009B5A0 (-_Reserve@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession(char *a1, _QWORD *a2, int a3)
{
  int v6; // eax
  __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // r12
  int v14; // eax
  int v15; // eax
  __int64 v17; // r15
  int v18; // r14d
  __int64 v19; // rdx
  __int128 v20; // [rsp+20h] [rbp-49h] BYREF
  __int64 v21; // [rsp+30h] [rbp-39h]
  __int64 v22; // [rsp+38h] [rbp-31h]
  int v23; // [rsp+40h] [rbp-29h] BYREF
  __int128 v24; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+58h] [rbp-11h]
  __int64 v26; // [rsp+60h] [rbp-9h]
  char *v27; // [rsp+70h] [rbp+7h]
  char v28; // [rsp+78h] [rbp+Fh]
  char *v29; // [rsp+80h] [rbp+17h]
  char v30; // [rsp+88h] [rbp+1Fh]
  __int64 v31; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v32; // [rsp+E8h] [rbp+7Fh]

  v26 = -2LL;
  LODWORD(v22) = 0;
  v27 = a1;
  v6 = _Mtx_lock((_Mtx_t)a1);
  if ( v6 )
    std::_Throw_C_error(v6);
  v28 = 1;
  v20 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  if ( a3 == -1 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(&v20);
    v15 = _Mtx_unlock((_Mtx_t)a1);
    if ( !v15 )
      return a2;
    goto LABEL_16;
  }
  v29 = a1 + 80;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 80));
  if ( v8 )
    std::_Throw_C_error(v8);
  v30 = 1;
  v9 = *((_QWORD *)a1 + 21);
  v10 = *((_QWORD *)a1 + 20);
  if ( v10 == v9 )
    goto LABEL_22;
  do
  {
    if ( *(_DWORD *)v10 == a3 )
      break;
    v10 += 32LL;
  }
  while ( v10 != v9 );
  if ( v10 == v9 )
  {
LABEL_22:
    v23 = a3;
    v24 = 0LL;
    v25 = 0LL;
    v10 = *(_QWORD *)((__int64 (__fastcall *)(char *, __int64 *, __int64, int *, _QWORD, _DWORD, __int64, __int64))std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::emplace<Microsoft::Diagnostics::CUserManager::SessionInformation>)(
                       a1 + 160,
                       &v31,
                       v9,
                       &v23,
                       v20,
                       DWORD2(v20),
                       v21,
                       v22);
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(&v24);
  }
  v11 = *(_QWORD *)(v10 + 8);
  v12 = *(_QWORD *)(v10 + 16);
  v13 = *((_QWORD *)&v20 + 1);
  while ( v11 != v12 )
  {
    if ( *(_QWORD *)(v11 + 56) )
    {
      if ( v13 == v7 )
      {
        std::vector<Microsoft::Diagnostics::XboxUser>::_Reserve(&v20);
        v7 = v21;
        v13 = *((_QWORD *)&v20 + 1);
      }
      v31 = v13;
      v32 = v13;
      if ( v13 )
      {
        v17 = std::wstring::wstring(&v23, v11 + 40);
        v18 = *(_DWORD *)(v11 + 72);
        std::wstring::wstring(v13, v17);
        *(_DWORD *)(v13 + 32) = v18;
        LOBYTE(v19) = 1;
        std::wstring::_Tidy(v17, v19, 0LL);
        v7 = v21;
      }
      v13 += 40LL;
      *((_QWORD *)&v20 + 1) = v13;
    }
    v11 += 80LL;
  }
  *a2 = v20;
  a2[1] = v13;
  a2[2] = v7;
  v20 = 0LL;
  v21 = 0LL;
  v14 = _Mtx_unlock((_Mtx_t)(a1 + 80));
  if ( v14 )
    std::_Throw_C_error(v14);
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(&v20);
  v15 = _Mtx_unlock((_Mtx_t)a1);
  if ( v15 )
LABEL_16:
    std::_Throw_C_error(v15);
  return a2;
}
