/*
 * XREFs of ??$_Uninit_move@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004BB0C
 * Callers:
 *     ?_Reallocate@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B9A0 (-_Reallocate@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInf.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>,Microsoft::Diagnostics::CUserManager::UserInformation>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdi
  __int64 i; // rbx
  __int64 v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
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
        v8 = v3;
        v6 += 80LL;
      }
      while ( v6 - 40 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 80LL )
      std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>>::destroy<Microsoft::Diagnostics::CUserManager::UserInformation>(
        a1,
        i);
    throw;
  }
  return v3;
}
