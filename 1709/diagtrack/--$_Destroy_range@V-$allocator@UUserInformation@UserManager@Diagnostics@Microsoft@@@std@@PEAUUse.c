/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800624CC
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_Microsoft::Diagnostics::UserManager::UserInformation_____ptr64_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation____::_1_::catch$43 @ 0x18006EB89 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--UserManager--UserInformation_____.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>,Microsoft::Diagnostics::UserManager::UserInformation *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 8;
    do
    {
      std::wstring::_Tidy_deallocate(v3 + 32);
      std::wstring::_Tidy_deallocate(v3);
      v3 += 80LL;
      result = v3 - 8;
    }
    while ( v3 - 8 != a2 );
  }
  return result;
}
