/*
 * XREFs of ?_Grow_to@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEBA_K_K@Z @ 0x1804FC9A4
 * Callers:
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x1804FCB04 (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<PendingQueuedEvent>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx

  v3 = (a1[2] - *a1) / 24LL;
  if ( 0xAAAAAAAAAAAAAAALL - (v3 >> 1) >= v3 )
    v4 = (v3 >> 1) + v3;
  else
    v4 = 0LL;
  if ( v4 < a2 )
    return a2;
  return v4;
}
