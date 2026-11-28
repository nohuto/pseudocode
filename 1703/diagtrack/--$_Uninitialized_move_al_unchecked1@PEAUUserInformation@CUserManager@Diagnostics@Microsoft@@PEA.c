/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800719D4
 * Callers:
 *     ??$emplace_back@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV21@@Z @ 0x180071844 (--$emplace_back@AEA_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@-$vec.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v6 = a1 + 40;
      do
      {
        if ( v3 )
        {
          *(_QWORD *)v3 = *(_QWORD *)(v6 - 40);
          std::wstring::wstring((_QWORD *)(v3 + 8), (_QWORD *)(v6 - 32));
          std::wstring::wstring((_QWORD *)(v3 + 40), (_QWORD *)v6);
          *(_DWORD *)(v3 + 72) = *(_DWORD *)(v6 + 32);
        }
        v3 += 80LL;
        v7 = v3;
        v6 += 80LL;
      }
      while ( v6 - 40 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>,Microsoft::Diagnostics::CUserManager::UserInformation *>(
      a3,
      v7);
    throw;
  }
  return v3;
}
