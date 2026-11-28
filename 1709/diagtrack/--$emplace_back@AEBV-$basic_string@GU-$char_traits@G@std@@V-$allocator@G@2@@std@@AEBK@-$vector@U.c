/*
 * XREFs of ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBK@Z @ 0x18006F188
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180070FD4 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Change_array@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUXboxUser@Diagnostics@Microsoft@@_K1@Z @ 0x180073130 (-_Change_array@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Micr.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18019A61C (--$_Uninitialized_move_al_unchecked@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V-$allocator@UXb.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<Microsoft::Diagnostics::XboxUser>::emplace_back<std::wstring const &,unsigned long const &>(
        _QWORD *a1,
        __int64 a2,
        int *a3)
{
  _UNKNOWN **result; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // r14
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  char *v15; // rax
  char *v16; // r15
  char *v17; // r14
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // [rsp+38h] [rbp-80h]
  _BYTE v21[88]; // [rsp+60h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h] BYREF
  char *v24; // [rsp+D8h] [rbp+20h]

  result = &retaddr;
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
    v15 = (char *)std::_Allocate(v14, 0x28uLL, 1);
    v16 = v15;
    v24 = v15;
    try
    {
      v17 = &v15[40 * v10];
      if ( v17 )
      {
        v18 = std::wstring::wstring((__int64)v21);
        v19 = *a3;
        *((_QWORD *)v17 + 2) = 0LL;
        *((_QWORD *)v17 + 3) = 0LL;
        *(_OWORD *)v17 = *(_OWORD *)v18;
        *((_OWORD *)v17 + 1) = *(_OWORD *)(v18 + 16);
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 7LL;
        *(_WORD *)v18 = 0;
        *((_DWORD *)v17 + 8) = v19;
        std::wstring::_Tidy_deallocate(v18);
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
        *a1,
        a1[1],
        v16);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v24[40 * v20]);
      std::_Deallocate(v24, v14, 0x28uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<Microsoft::Diagnostics::XboxUser>::_Change_array(a1, v16, v11, v14);
  }
  else
  {
    if ( v7 )
    {
      v8 = std::wstring::wstring((__int64)v21);
      v9 = *a3;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = 0LL;
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(v8 + 16);
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 7LL;
      *(_WORD *)v8 = 0;
      *(_DWORD *)(v7 + 32) = v9;
      result = (_UNKNOWN **)std::wstring::_Tidy_deallocate(v8);
    }
    a1[1] += 40LL;
  }
  return result;
}
