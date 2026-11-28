/*
 * XREFs of ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x1800715E0
 * Callers:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18003FEC8 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180040230 (-GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostic.c)
 *     ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800403A4 (-GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@_K1@Z @ 0x180071738 (-_Change_array@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USe.c)
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800717A0 (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180071A24 (--$_Uninitialized_move_al_unchecked1@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::emplace<Microsoft::Diagnostics::CUserManager::SessionInformation>(
        __int64 *a1,
        _QWORD *a2,
        _DWORD *a3,
        int *a4)
{
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r13
  char *v15; // rax
  char *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  char *v19; // rdi
  _QWORD *result; // rax
  __int64 v21; // r13
  __int64 v22; // rcx
  _DWORD *v23; // r15
  _QWORD *v24; // rsi
  __int128 *v25; // rbx
  char *v26; // [rsp+30h] [rbp-78h]
  __int64 v27; // [rsp+38h] [rbp-70h]
  unsigned __int64 v28; // [rsp+40h] [rbp-68h]
  __int64 v29; // [rsp+40h] [rbp-68h]
  __int128 v30; // [rsp+58h] [rbp-50h] BYREF
  __int64 v31; // [rsp+68h] [rbp-40h]
  char *v32; // [rsp+B0h] [rbp+8h]
  int v33; // [rsp+B0h] [rbp+8h]
  char *v35; // [rsp+C0h] [rbp+18h]

  v7 = ((__int64)a3 - *a1) >> 5;
  v8 = a1[1];
  v9 = a1[2];
  if ( v9 == v8 )
  {
    v10 = (v8 - *a1) >> 5;
    if ( v10 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v28 = v11;
    v12 = (v9 - *a1) >> 5;
    v13 = v12 >> 1;
    if ( v12 > 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) )
    {
      v14 = v11;
    }
    else
    {
      v14 = v12 + v13;
      if ( v12 + v13 < v11 )
        v14 = v11;
    }
    v15 = (char *)std::_Allocate(v14, 0x20uLL);
    v32 = v15;
    v16 = &v15[32 * v7];
    v35 = v16 + 32;
    try
    {
      if ( v16 )
      {
        *(_DWORD *)v16 = *a4;
        *((_QWORD *)v16 + 1) = 0LL;
        *((_QWORD *)v16 + 2) = 0LL;
        *((_QWORD *)v16 + 3) = 0LL;
        *((_QWORD *)v16 + 1) = *((_QWORD *)a4 + 1);
        *((_QWORD *)v16 + 2) = *((_QWORD *)a4 + 2);
        *((_QWORD *)v16 + 3) = *((_QWORD *)a4 + 3);
        *((_QWORD *)a4 + 1) = 0LL;
        *((_QWORD *)a4 + 2) = 0LL;
        *((_QWORD *)a4 + 3) = 0LL;
      }
      v26 = &v15[32 * v7];
      v17 = *a1;
      if ( a3 == (_DWORD *)v8 )
      {
        std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CUserManager::SessionInformation *,Microsoft::Diagnostics::CUserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>>(
          v17,
          a1[1],
          v15);
        v19 = v32;
      }
      else
      {
        std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CUserManager::SessionInformation *,Microsoft::Diagnostics::CUserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>>(
          v17,
          a3,
          v15);
        v19 = v32;
        v26 = v32;
        std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CUserManager::SessionInformation *,Microsoft::Diagnostics::CUserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>>(
          a3,
          a1[1],
          v35);
      }
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Destroy(v18, v26, v35);
      std::_Deallocate(v32, v14, 0x20uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Change_array(a1, v19, v28, v14);
  }
  else if ( a3 == (_DWORD *)v8 )
  {
    if ( v8 )
    {
      *(_DWORD *)v8 = *a4;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_QWORD *)(v8 + 8) = *((_QWORD *)a4 + 1);
      *(_QWORD *)(v8 + 16) = *((_QWORD *)a4 + 2);
      *(_QWORD *)(v8 + 24) = *((_QWORD *)a4 + 3);
      *((_QWORD *)a4 + 1) = 0LL;
      *((_QWORD *)a4 + 2) = 0LL;
      *((_QWORD *)a4 + 3) = 0LL;
    }
    a1[1] += 32LL;
  }
  else
  {
    v33 = *a4;
    v21 = *((_QWORD *)a4 + 1);
    *(_QWORD *)&v30 = v21;
    v29 = *((_QWORD *)a4 + 2);
    *((_QWORD *)&v30 + 1) = v29;
    v27 = *((_QWORD *)a4 + 3);
    v31 = v27;
    *((_QWORD *)a4 + 1) = 0LL;
    *((_QWORD *)a4 + 2) = 0LL;
    *((_QWORD *)a4 + 3) = 0LL;
    v22 = a1[1];
    if ( v22 )
    {
      *(_DWORD *)v22 = *(_DWORD *)(v22 - 32);
      *(_QWORD *)(v22 + 8) = 0LL;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_QWORD *)(v22 + 24) = 0LL;
      *(_QWORD *)(v22 + 8) = *(_QWORD *)(v22 - 24);
      *(_QWORD *)(v22 + 16) = *(_QWORD *)(v22 - 16);
      *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 - 8);
      *(_QWORD *)(v22 - 24) = 0LL;
      *(_QWORD *)(v22 - 16) = 0LL;
      *(_QWORD *)(v22 - 8) = 0LL;
    }
    a1[1] += 32LL;
    v23 = (_DWORD *)(v22 - 32);
    if ( a3 != (_DWORD *)(v22 - 32) )
    {
      v24 = v23 + 10;
      do
      {
        v23 -= 8;
        v24 -= 4;
        *((_DWORD *)v24 - 2) = *v23;
        std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(v24);
        *v24 = *(v24 - 4);
        v24[1] = *(v24 - 3);
        v24[2] = *(v24 - 2);
        *(v24 - 4) = 0LL;
        *(v24 - 3) = 0LL;
        *(v24 - 2) = 0LL;
      }
      while ( v23 != a3 );
    }
    *a3 = v33;
    v25 = (__int128 *)(a3 + 2);
    if ( v25 != &v30 )
    {
      std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(v25);
      *(_QWORD *)v25 = v21;
      *((_QWORD *)v25 + 1) = v29;
      *((_QWORD *)v25 + 2) = v27;
      v30 = 0LL;
      v31 = 0LL;
    }
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(&v30);
  }
  result = a2;
  *a2 = *a1 + 32 * v7;
  return result;
}
