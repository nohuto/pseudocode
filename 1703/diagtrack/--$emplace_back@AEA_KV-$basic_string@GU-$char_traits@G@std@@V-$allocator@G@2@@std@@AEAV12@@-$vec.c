/*
 * XREFs of ??$emplace_back@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV21@@Z @ 0x180071844
 * Callers:
 *     ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18003FDEC (-AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@CUserManager@Diagnostics@Microsoft@@_K1@Z @ 0x1800717D4 (-_Change_array@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserI.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800719D4 (--$_Uninitialized_move_al_unchecked1@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEA.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::emplace_back<unsigned __int64 &,std::wstring,std::wstring &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        const void **a4)
{
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rbx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  char *v15; // rax
  __int64 v16; // r15
  char *v17; // r14
  const void **v18; // r13
  _QWORD *v19; // rbx
  const void **v20; // rdi
  _QWORD *v21; // rbx
  char *v22; // [rsp+38h] [rbp-B0h]
  __int64 v23; // [rsp+40h] [rbp-A8h]
  const void *v24[4]; // [rsp+68h] [rbp-80h] BYREF
  const void *v25[12]; // [rsp+88h] [rbp-60h] BYREF

  v8 = a1[2];
  v9 = a1[1];
  if ( v8 == v9 )
  {
    v10 = (v9 - *a1) / 80;
    v23 = v10;
    if ( v10 == 0x333333333333333LL )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v12 = (v8 - *a1) / 80;
    v13 = v12 >> 1;
    if ( v12 > 0x333333333333333LL - (v12 >> 1) )
    {
      v14 = v10 + 1;
    }
    else
    {
      v14 = v13 + v12;
      if ( v13 + v12 < v11 )
        v14 = v10 + 1;
    }
    v15 = (char *)std::_Allocate(v14, 0x50uLL);
    v16 = (__int64)v15;
    v22 = v15;
    try
    {
      v17 = &v15[80 * v10];
      if ( v17 )
      {
        v18 = std::wstring::wstring(v25, a4);
        v19 = std::wstring::wstring(v24, a3);
        *(_QWORD *)v17 = *a2;
        std::wstring::wstring((_QWORD *)v17 + 1, v19);
        std::wstring::wstring((_QWORD *)v17 + 5, v18);
        *((_DWORD *)v17 + 18) = 0;
        std::wstring::_Tidy_deallocate_only((__int64)v19);
        std::wstring::_Tidy_deallocate_only((__int64)v18);
      }
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>>(
        *a1,
        a1[1],
        v16);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v22[80 * v23 + 40]);
      std::wstring::_Tidy_deallocate_only((__int64)&v22[80 * v23 + 8]);
      std::_Deallocate(v22, v14, 0x50uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Change_array((__int64)a1, v16, v11, v14);
  }
  else
  {
    if ( v9 )
    {
      v20 = std::wstring::wstring(v24, a4);
      v21 = std::wstring::wstring(v25, a3);
      *(_QWORD *)v9 = *a2;
      std::wstring::wstring((_QWORD *)(v9 + 8), v21);
      std::wstring::wstring((_QWORD *)(v9 + 40), v20);
      *(_DWORD *)(v9 + 72) = 0;
      std::wstring::_Tidy_deallocate_only((__int64)v21);
      std::wstring::_Tidy_deallocate_only((__int64)v20);
    }
    a1[1] += 80LL;
  }
}
