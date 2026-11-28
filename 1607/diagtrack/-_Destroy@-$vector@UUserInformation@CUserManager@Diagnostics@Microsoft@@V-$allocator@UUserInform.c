/*
 * XREFs of ?_Destroy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800973A0
 * Callers:
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18004B97C (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 *     ?_Reallocate@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B9A0 (-_Reallocate@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInf.c)
 *     ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18009B1C4 (-RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??$destroy@UUserInformation@CUserManager@Diagnostics@Microsoft@@@?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x18009386C (--$destroy@UUserInformation@CUserManager@Diagnostics@Microsoft@@@-$_Wrap_alloc@V-$allocator@UUse.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>>::destroy<Microsoft::Diagnostics::CUserManager::UserInformation>(
                 a1,
                 v4);
      v4 += 80LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
