/*
 * XREFs of ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x1800C7E9C
 * Callers:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800C87F8 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 * Callees:
 *     ??$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@_JU1234@@std@@YAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@00PEA_J0@Z @ 0x1800C7B88 (--$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@_JU1234@@std@@YAXPEAUSessi.c)
 *     ??$construct@USessionInformation@CUserManager@Diagnostics@Microsoft@@U1234@@?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800C7E44 (--$construct@USessionInformation@CUserManager@Diagnostics@Microsoft@@U1234@@-$_Wrap_alloc@V-$all.c)
 *     ?_Reserve@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800C8EB8 (-_Reserve@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::emplace<Microsoft::Diagnostics::CUserManager::SessionInformation>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::CUserManager::SessionInformation *a4)
{
  __int64 v4; // rdi
  unsigned __int64 v8; // rdi
  const struct Microsoft::Diagnostics::CUserManager::SessionInformation *v9; // r8
  const struct Microsoft::Diagnostics::CUserManager::SessionInformation *v10; // rcx
  __int64 v11; // rdx
  _QWORD *result; // rax

  v4 = a3 - *(_QWORD *)a1;
  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Reserve();
  std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::CUserManager::SessionInformation>>::construct<Microsoft::Diagnostics::CUserManager::SessionInformation,Microsoft::Diagnostics::CUserManager::SessionInformation>(
    a1,
    *(Microsoft::Diagnostics::CUserManager::SessionInformation **)(a1 + 8),
    a4);
  *(_QWORD *)(a1 + 8) += 32LL;
  v8 = v4 & 0xFFFFFFFFFFFFFFE0uLL;
  v9 = *(const struct Microsoft::Diagnostics::CUserManager::SessionInformation **)(a1 + 8);
  v10 = (const struct Microsoft::Diagnostics::CUserManager::SessionInformation *)(v8 + *(_QWORD *)a1);
  v11 = (__int64)v9 - 32;
  if ( v10 != (const struct Microsoft::Diagnostics::CUserManager::SessionInformation *)((char *)v9 - 32)
    && (const struct Microsoft::Diagnostics::CUserManager::SessionInformation *)v11 != v9 )
  {
    std::_Rotate<Microsoft::Diagnostics::CUserManager::SessionInformation *,__int64,Microsoft::Diagnostics::CUserManager::SessionInformation>(
      v10,
      v11,
      v9);
  }
  result = a2;
  *a2 = v8 + *(_QWORD *)a1;
  return result;
}
