/*
 * XREFs of ??$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@00Urandom_access_iterator_tag@0@@Z @ 0x180099114
 * Callers:
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x18004B87C (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 * Callees:
 *     ??$swap@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXAEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@0@Z @ 0x1800992FC (--$swap@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@YAXAEAUSessionInformation@.c)
 */

unsigned __int64 __fastcall std::_Rotate<Microsoft::Diagnostics::CUserManager::SessionInformation *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 i; // rsi
  __int64 v8; // rdi
  __int64 j; // rsi
  __int64 v10; // rdi
  __int64 k; // rsi

  v6 = a2;
  for ( i = a1; i != v6; i += 32LL )
  {
    v6 -= 32LL;
    if ( i == v6 )
      break;
    std::swap<Microsoft::Diagnostics::CUserManager::SessionInformation>(i, v6);
  }
  v8 = a3;
  for ( j = a2; j != v8; j += 32LL )
  {
    v8 -= 32LL;
    if ( j == v8 )
      break;
    std::swap<Microsoft::Diagnostics::CUserManager::SessionInformation>(j, v8);
  }
  v10 = a3;
  for ( k = a1; k != v10; k += 32LL )
  {
    v10 -= 32LL;
    if ( k == v10 )
      break;
    std::swap<Microsoft::Diagnostics::CUserManager::SessionInformation>(k, v10);
  }
  return a1 + ((a3 - a2) & 0xFFFFFFFFFFFFFFE0uLL);
}
