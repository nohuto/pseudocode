/*
 * XREFs of ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x180112800
 * Callers:
 *     _lambda_027b24fdc917679ec1076693e33759e9_::operator() @ 0x18011160C (_lambda_027b24fdc917679ec1076693e33759e9_--operator().c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180121570 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ??1?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ @ 0x180017358 (--1-$vector@PEAVUDPEntry@@V-$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)(a1 + 5));
  std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)(a1 + 2));
  v2 = (std::_Ref_count_base *)a1[1];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  operator delete(a1);
  return a1;
}
