/*
 * XREFs of ??$construct@UUserInformation@CUserManager@Diagnostics@Microsoft@@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@QEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@AEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV61@@Z @ 0x18004BB60
 * Callers:
 *     ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18000A844 (-AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>::construct<Microsoft::Diagnostics::CUserManager::UserInformation,unsigned __int64 &,std::wstring,std::wstring &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _UNKNOWN **result; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v12[7]; // [rsp+50h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a2 )
  {
    v9 = (_QWORD *)std::wstring::wstring((__int64)&v11, a5);
    v10 = std::wstring::wstring(v12, a4);
    *(_QWORD *)a2 = *a3;
    std::wstring::wstring((_QWORD *)(a2 + 8), v10);
    std::wstring::wstring((_QWORD *)(a2 + 40), v9);
    *(_DWORD *)(a2 + 72) = 0;
    std::wstring::_Tidy(v10, 1, 0LL);
    return (_UNKNOWN **)std::wstring::_Tidy(v9, 1, 0LL);
  }
  return result;
}
