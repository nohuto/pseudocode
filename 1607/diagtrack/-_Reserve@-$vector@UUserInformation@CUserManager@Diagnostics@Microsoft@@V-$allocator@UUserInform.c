/*
 * XREFs of ?_Reserve@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004BA5C
 * Callers:
 *     ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18000A844 (-AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B9A0 (-_Reallocate@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInf.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Reserve(__int64 a1)
{
  __int64 v1; // r8
  char *result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  result = (char *)((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 16) - v1) * (__int128)0x6666666666666667LL) >> 64) >> 63);
  if ( !((*(_QWORD *)(a1 + 16) - v1) / 80) )
  {
    v3 = (v1 - *(_QWORD *)a1) / 80;
    if ( v3 == 0x333333333333333LL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 80LL;
    if ( 0x333333333333333LL - (v5 >> 1) < v5 )
      v6 = 0LL;
    else
      v6 = (v5 >> 1) + v5;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Reallocate((char **)a1, v6);
  }
  return result;
}
