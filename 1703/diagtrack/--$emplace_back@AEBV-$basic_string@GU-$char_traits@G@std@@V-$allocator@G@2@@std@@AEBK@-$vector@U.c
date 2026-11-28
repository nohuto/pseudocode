/*
 * XREFs of ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBK@Z @ 0x1800E93B0
 * Callers:
 *     ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180040230 (-GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostic.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUValueTypePair@@PEAU1@V?$allocator@UValueTypePair@@@std@@@std@@YAPEAUValueTypePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UValueTypePair@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800E92DC (--$_Uninitialized_move_al_unchecked1@PEAUValueTypePair@@PEAU1@V-$allocator@UValueTypePair@@@std@.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x18012D6D0 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::emplace_back<std::wstring const &,unsigned long const &>(
        __int64 *a1,
        const void **a2,
        int *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  const void **v8; // rdi
  int v9; // ebx
  __int64 v10; // rbx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  char *v15; // rax
  __int64 v16; // r15
  char *v17; // rsi
  const void **v18; // r13
  int v19; // ebx
  __int64 v20; // [rsp+38h] [rbp-80h]
  const void *v21[11]; // [rsp+60h] [rbp-58h] BYREF
  char *v23; // [rsp+D8h] [rbp+20h]

  v6 = a1[2];
  v7 = a1[1];
  if ( v6 == v7 )
  {
    v10 = (v7 - *a1) / 40;
    v20 = v10;
    if ( v10 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v12 = (v6 - *a1) / 40;
    v13 = v12 >> 1;
    if ( v12 <= 0x666666666666666LL - (v12 >> 1) )
    {
      v14 = v13 + v12;
      if ( v13 + v12 < v11 )
        v14 = v10 + 1;
    }
    else
    {
      v14 = v10 + 1;
    }
    v15 = (char *)std::_Allocate(v14, 0x28uLL);
    v16 = (__int64)v15;
    v23 = v15;
    try
    {
      v17 = &v15[40 * v10];
      if ( v17 )
      {
        v18 = std::wstring::wstring(v21, a2);
        v19 = *a3;
        std::wstring::wstring(v17, v18);
        *((_DWORD *)v17 + 8) = v19;
        std::wstring::_Tidy_deallocate_only((__int64)v18);
      }
      std::_Uninitialized_move_al_unchecked1<ValueTypePair *,ValueTypePair *,std::allocator<ValueTypePair>>(
        *a1,
        a1[1],
        v16);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate_only((__int64)&v23[40 * v20]);
      std::_Deallocate(v23, v14, 0x28uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array(a1, v16, v11, v14);
  }
  else
  {
    if ( v7 )
    {
      v8 = std::wstring::wstring(v21, a2);
      v9 = *a3;
      std::wstring::wstring((_QWORD *)v7, v8);
      *(_DWORD *)(v7 + 32) = v9;
      std::wstring::_Tidy_deallocate_only((__int64)v8);
    }
    a1[1] += 40LL;
  }
}
