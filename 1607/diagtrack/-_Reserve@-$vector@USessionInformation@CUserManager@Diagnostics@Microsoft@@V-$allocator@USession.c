/*
 * XREFs of ?_Reserve@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B808
 * Callers:
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x18004B87C (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 * Callees:
 *     ?_Reallocate@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004B77C (-_Reallocate@-$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@USess.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Reserve(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !((*(_QWORD *)(a1 + 16) - v1) >> 5) )
  {
    v2 = (v1 - *(_QWORD *)a1) >> 5;
    if ( v2 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v3 = v2 + 1;
    v4 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
    if ( 0x7FFFFFFFFFFFFFFLL - (v4 >> 1) < v4 )
      v5 = 0LL;
    else
      v5 = (v4 >> 1) + v4;
    if ( v5 < v3 )
      v5 = v3;
    std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::_Reallocate((char **)a1, v5);
  }
}
