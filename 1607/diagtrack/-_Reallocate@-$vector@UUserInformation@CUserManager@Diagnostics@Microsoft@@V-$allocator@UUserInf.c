/*
 * XREFs of ?_Reallocate@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B9A0
 * Callers:
 *     ?_Reserve@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004BA5C (-_Reserve@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInform.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004BB0C (--$_Uninit_move@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V-$allocator@UU.c)
 *     ?_Destroy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800973A0 (-_Destroy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInform.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Reallocate(
        char **a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  char *result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x50uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::CUserManager::UserInformation *,Microsoft::Diagnostics::CUserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::UserInformation>,Microsoft::Diagnostics::CUserManager::UserInformation>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x50uLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 80;
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Destroy(
      (unsigned __int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 63,
      *a1,
      a1[1]);
    std::_Deallocate(*a1, (a1[2] - *a1) / 80, 0x50uLL);
  }
  a1[2] = &v5[80 * a2];
  result = &v5[80 * v6];
  a1[1] = result;
  *a1 = v5;
  return result;
}
