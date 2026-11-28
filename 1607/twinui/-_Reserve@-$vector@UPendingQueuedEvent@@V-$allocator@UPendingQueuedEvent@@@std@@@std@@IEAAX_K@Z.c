/*
 * XREFs of ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x1804FCB04
 * Callers:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x1804FCC14 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEBA_K_K@Z @ 0x1804FC9A4 (-_Grow_to@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x1804FC9FC (-_Reallocate@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K.c)
 */

__int64 __fastcall std::vector<PendingQueuedEvent>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 *v6; // r10

  v2 = a1[1];
  result = 0x2AAAAAAAAAAAAAABLL * (a1[2] - v2);
  if ( !((a1[2] - v2) / 24) )
  {
    v4 = (v2 - *a1) / 24;
    if ( v4 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<PendingQueuedEvent>::_Grow_to(a1, v4 + 1);
    return std::vector<PendingQueuedEvent>::_Reallocate(v6, v5);
  }
  return result;
}
