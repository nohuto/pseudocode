/*
 * XREFs of ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x1800CA628
 * Callers:
 *     _lambda_65b89b39ac85ca1e23542b741945f688_::operator() @ 0x1800CA9D8 (_lambda_65b89b39ac85ca1e23542b741945f688_--operator().c)
 * Callees:
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Eqrange<_GUID>(
        __int64 *a1,
        _QWORD *a2,
        const void *a3)
{
  __int64 *v3; // rbp
  __int64 *v6; // rsi
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  v8 = v7;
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
  if ( !*((_BYTE *)v6 + 25) )
    v7 = (__int64 *)*v6;
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0(a3, v7 + 4, 0x10uLL) >= 0 )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v6;
  return result;
}
