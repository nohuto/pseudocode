/*
 * XREFs of ??$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@_JU1234@@std@@YAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@00PEA_J0@Z @ 0x1800C7B88
 * Callers:
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x1800C7E9C (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x1800092DC (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ??0SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800C8380 (--0SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ??4?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C83E4 (--4-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformation@C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Rotate<Microsoft::Diagnostics::CUserManager::SessionInformation *,__int64,Microsoft::Diagnostics::CUserManager::SessionInformation>(
        const struct Microsoft::Diagnostics::CUserManager::SessionInformation *a1,
        __int64 a2,
        const struct Microsoft::Diagnostics::CUserManager::SessionInformation *a3)
{
  __int64 result; // rax
  __int64 v6; // r14
  __int64 v7; // r9
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r15
  const struct Microsoft::Diagnostics::CUserManager::SessionInformation *v12; // rsi
  const struct Microsoft::Diagnostics::CUserManager::SessionInformation *v13; // rbp
  const struct Microsoft::Diagnostics::CUserManager::SessionInformation *v14; // rdi
  int v15; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v16[32]; // [rsp+30h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h]

  result = (__int64)&retaddr;
  v6 = (a2 - (__int64)a1) >> 5;
  v7 = (a3 - a1) >> 5;
  v8 = v7;
  v18 = v7;
  v9 = v6;
  if ( v6 )
  {
    do
    {
      result = v8 / v9;
      v10 = v8 % v9;
      v8 = v9;
      v9 = v10;
    }
    while ( v10 );
    v18 = v8;
  }
  if ( v8 < v7 && v8 > 0 )
  {
    v11 = 32 * v6;
    v12 = (const struct Microsoft::Diagnostics::CUserManager::SessionInformation *)((char *)a1 + 32 * v8);
    do
    {
      v13 = v12;
      v14 = (const struct Microsoft::Diagnostics::CUserManager::SessionInformation *)((char *)v12 + v11);
      if ( (const struct Microsoft::Diagnostics::CUserManager::SessionInformation *)((char *)v12 + v11) == a3 )
        v14 = a1;
      do
      {
        Microsoft::Diagnostics::CUserManager::SessionInformation::SessionInformation(
          (Microsoft::Diagnostics::CUserManager::SessionInformation *)&v15,
          v13);
        *(_DWORD *)v13 = *(_DWORD *)v14;
        std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::operator=((char *)v13 + 8, (char *)v14 + 8);
        *(_DWORD *)v14 = v15;
        std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::operator=((char *)v14 + 8, v16);
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy((__int64)v16);
        v13 = v14;
        result = (a3 - v14) >> 5;
        if ( v6 >= result )
          v14 = (const struct Microsoft::Diagnostics::CUserManager::SessionInformation *)((char *)a1 + 32 * (v6 - result));
        else
          v14 = (const struct Microsoft::Diagnostics::CUserManager::SessionInformation *)((char *)v14 + v11);
      }
      while ( v14 != v12 );
      --v18;
      v12 = (const struct Microsoft::Diagnostics::CUserManager::SessionInformation *)((char *)v12 - 32);
    }
    while ( v18 > 0 );
  }
  return result;
}
