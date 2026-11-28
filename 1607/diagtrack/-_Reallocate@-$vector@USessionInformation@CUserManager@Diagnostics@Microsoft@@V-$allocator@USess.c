/*
 * XREFs of ?_Reallocate@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B77C
 * Callers:
 *     ?_Reserve@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B808 (-_Reserve@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004B938 (--$_Uninit_move@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@V-$allocator.c)
 *     ?_Destroy@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x180097368 (-_Destroy@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Reallocate(
        char **a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // r14
  signed __int64 v6; // rbx
  char *v7; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x20uLL);
  v5 = v4;
  v7 = v4;
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::CUserManager::SessionInformation *,Microsoft::Diagnostics::CUserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>,Microsoft::Diagnostics::CUserManager::SessionInformation>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v7, a2, 0x20uLL);
    throw;
  }
  v6 = a1[1] - *a1;
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Destroy();
    std::_Deallocate(*a1, (a1[2] - *a1) >> 5, 0x20uLL);
  }
  a1[2] = &v5[32 * a2];
  a1[1] = &v5[v6 & 0xFFFFFFFFFFFFFFE0uLL];
  *a1 = v5;
}
