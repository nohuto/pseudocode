/*
 * XREFs of std::_Push_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x1802773F0
 * Callers:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180275FEC (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_801c68c57d.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132448 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_801c68c57da1b2335b098948cfffa1f7_::operator() @ 0x1802790B0 (_lambda_801c68c57da1b2335b098948cfffa1f7_--operator().c)
 */

__int64 __fastcall std::_Push_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  bool i; // cc
  __int64 v10; // rbp

  v4 = a2;
  v5 = (a2 - 1) / 2;
  for ( i = a3 < a2; ; i = a3 < v10 )
  {
    v10 = v5;
    if ( !i || !(unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(a1, a1 + 120 * v5, a4) )
      break;
    CHX_MTF_DS::UDPEntry::operator=(a1 + 120 * v4, a1 + 120 * v10);
    v4 = v10;
    v5 = (v10 - 1) / 2;
  }
  return CHX_MTF_DS::UDPEntry::operator=(a1 + 120 * v4, a4);
}
