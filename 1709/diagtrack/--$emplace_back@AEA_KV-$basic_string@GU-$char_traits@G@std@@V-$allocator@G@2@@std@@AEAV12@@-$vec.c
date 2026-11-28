/*
 * XREFs of ??$emplace_back@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV21@@Z @ 0x18006EF00
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18007062C (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006EAD4 (--$_Uninitialized_move_al_unchecked@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1.c)
 *     ??0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18006FC60 (--0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@_KV-$basic_string@GU-$char_traits@G@s.c)
 *     ?_Change_array@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x180073078 (-_Change_array@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserIn.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::emplace_back<unsigned __int64 &,std::wstring,std::wstring &>(
        __int64 *a1,
        _QWORD *a2,
        __int128 *a3)
{
  _UNKNOWN **result; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // r15
  __int64 v17; // rsi
  bool v18; // zf
  char *v19; // rsi
  __int64 v20; // rax
  char *v21; // [rsp+38h] [rbp-B0h]
  __int64 v22; // [rsp+40h] [rbp-A8h]
  __int128 v23; // [rsp+50h] [rbp-98h] BYREF
  __int128 v24; // [rsp+60h] [rbp-88h]
  __int64 v25; // [rsp+70h] [rbp-78h]
  char *v26; // [rsp+78h] [rbp-70h]
  char *v27; // [rsp+80h] [rbp-68h]
  _BYTE v28[96]; // [rsp+88h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h] BYREF

  result = &retaddr;
  v25 = -2LL;
  v7 = a1[2];
  v8 = a1[1];
  if ( v7 == v8 )
  {
    v10 = (v8 - *a1) / 80;
    v22 = v10;
    if ( v10 == 0x333333333333333LL )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v12 = (v7 - *a1) / 80;
    v13 = v12 >> 1;
    if ( v12 <= 0x333333333333333LL - (v12 >> 1) )
    {
      v14 = v13 + v12;
      if ( v13 + v12 < v11 )
        v14 = v10 + 1;
    }
    else
    {
      v14 = v10 + 1;
    }
    v15 = std::_Allocate(v14, 0x50uLL, 1);
    v16 = v15;
    v21 = (char *)v15;
    try
    {
      v17 = 10 * v10;
      v18 = &v15[v17] == 0LL;
      v19 = (char *)&v15[v17];
      v26 = v19;
      v27 = v19;
      if ( !v18 )
      {
        v20 = std::wstring::wstring((__int64)v28);
        v23 = *a3;
        v24 = a3[1];
        *((_QWORD *)a3 + 2) = 0LL;
        *((_QWORD *)a3 + 3) = 7LL;
        *(_WORD *)a3 = 0;
        Microsoft::Diagnostics::UserManager::UserInformation::UserInformation(v19, *a2, &v23, v20);
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UserManager::UserInformation *,Microsoft::Diagnostics::UserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
        *a1,
        a1[1],
        v16);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v21[80 * v22 + 40]);
      std::wstring::_Tidy_deallocate((__int64)&v21[80 * v22 + 8]);
      std::_Deallocate(v21, v14, 0x50uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Change_array(
                          a1,
                          v16,
                          v11,
                          v14);
  }
  else
  {
    if ( v8 )
    {
      v9 = std::wstring::wstring((__int64)v28);
      v23 = *a3;
      v24 = a3[1];
      *((_QWORD *)a3 + 2) = 0LL;
      *((_QWORD *)a3 + 3) = 7LL;
      *(_WORD *)a3 = 0;
      result = (_UNKNOWN **)Microsoft::Diagnostics::UserManager::UserInformation::UserInformation(v8, *a2, &v23, v9);
    }
    a1[1] += 80LL;
  }
  return result;
}
