/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x180101DEC
 * Callers:
 *     _lambda_911407cdf369f07f89bc79ae803c622f_::operator() @ 0x1800FFDB4 (_lambda_911407cdf369f07f89bc79ae803c622f_--operator().c)
 *     ?SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180101368 (-SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // rax
  __int64 *v4; // r9
  __int64 *v5; // rcx

  v3 = (__int64 *)*a1;
  v4 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( (unsigned __int64)v5[4] >= *a3 )
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  if ( v4 == v3 || *a3 < (unsigned __int64)v4[4] )
    v4 = v3;
  *a2 = v4;
  return a2;
}
