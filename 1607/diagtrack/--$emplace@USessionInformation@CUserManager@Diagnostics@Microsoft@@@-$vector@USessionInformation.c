/*
 * XREFs of ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x18004B87C
 * Callers:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18000A954 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18000AC70 (-GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostic.c)
 * Callees:
 *     ?_Reserve@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B808 (-_Reserve@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USession.c)
 *     ??$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00Urandom_access_iterator_tag@0@@Z @ 0x180099114 (--$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAPEAUSessionInforma.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::emplace<Microsoft::Diagnostics::CUserManager::SessionInformation>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  __int64 v10; // r8
  _QWORD *result; // rax

  v4 = a3 - *a1;
  if ( a1[1] == a1[2] )
    std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Reserve((__int64)a1);
  v8 = a1[1];
  if ( v8 )
  {
    *(_DWORD *)v8 = *(_DWORD *)a4;
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(a4 + 16);
    *(_QWORD *)(v8 + 24) = *(_QWORD *)(a4 + 24);
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_QWORD *)(a4 + 24) = 0LL;
  }
  a1[1] += 32LL;
  v9 = v4 & 0xFFFFFFFFFFFFFFE0uLL;
  v10 = a1[1];
  if ( v9 + *a1 != v10 - 32 && v10 - 32 != v10 )
    std::_Rotate<Microsoft::Diagnostics::CUserManager::SessionInformation *>();
  result = a2;
  *a2 = v9 + *a1;
  return result;
}
