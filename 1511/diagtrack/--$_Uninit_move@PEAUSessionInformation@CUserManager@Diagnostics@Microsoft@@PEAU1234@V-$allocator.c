/*
 * XREFs of ??$_Uninit_move@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C7D3C
 * Callers:
 *     ?_Reallocate@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800C8CFC (-_Reallocate@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USess.c)
 * Callees:
 *     ??$construct@USessionInformation@CUserManager@Diagnostics@Microsoft@@U1234@@?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800C7E44 (--$construct@USessionInformation@CUserManager@Diagnostics@Microsoft@@U1234@@-$_Wrap_alloc@V-$all.c)
 */

__int64 __fastcall std::_Uninit_move<Microsoft::Diagnostics::CUserManager::SessionInformation *,Microsoft::Diagnostics::CUserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>,Microsoft::Diagnostics::CUserManager::SessionInformation>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 i; // rbx
  __int64 v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    while ( v5 != a2 )
    {
      std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>>::construct<Microsoft::Diagnostics::CUserManager::SessionInformation,Microsoft::Diagnostics::CUserManager::SessionInformation>(
        a1,
        v3,
        v5);
      v3 += 32LL;
      v8 = v3;
      v5 += 32LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 32LL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy(i + 8);
    throw;
  }
  return v3;
}
