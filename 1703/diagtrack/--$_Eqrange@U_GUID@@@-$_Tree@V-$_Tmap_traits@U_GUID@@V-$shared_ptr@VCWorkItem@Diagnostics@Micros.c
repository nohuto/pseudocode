/*
 * XREFs of ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x18011C438
 * Callers:
 *     _lambda_dc492573131960b96321202a9c696725_::operator() @ 0x18011B12C (_lambda_dc492573131960b96321202a9c696725_--operator().c)
 *     ?DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18011CBB4 (-DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NA.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Eqrange<_GUID>(
        _QWORD *a1,
        _QWORD *a2,
        const void *a3)
{
  __int64 *v3; // rbp
  __int64 *v6; // rdi
  __int64 **v7; // r12
  __int64 *v8; // rbx
  __int64 **v9; // rax
  __int64 *v10; // rbx
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = (__int64 **)(*a1 + 8LL);
  v8 = *v7;
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( memcmp_0(v8 + 4, a3, 0x10uLL) >= 0 )
    {
      if ( *((_BYTE *)v6 + 25) && memcmp_0(a3, v8 + 4, 0x10uLL) < 0 )
        v6 = v8;
      v3 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  v9 = (__int64 **)v6;
  if ( *((_BYTE *)v6 + 25) )
    v9 = v7;
  v10 = *v9;
  while ( !*((_BYTE *)v10 + 25) )
  {
    if ( memcmp_0(a3, v10 + 4, 0x10uLL) >= 0 )
    {
      v10 = (__int64 *)v10[2];
    }
    else
    {
      v6 = v10;
      v10 = (__int64 *)*v10;
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v6;
  return result;
}
