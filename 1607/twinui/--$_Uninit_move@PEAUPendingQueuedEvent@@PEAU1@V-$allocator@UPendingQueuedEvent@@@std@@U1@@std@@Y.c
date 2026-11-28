/*
 * XREFs of ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1804FBD34
 * Callers:
 *     ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x1804FC9FC (-_Reallocate@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x1804FBDC0 (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 */

PendingQueuedEvent *__fastcall std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
        __int64 a1,
        __int64 a2,
        PendingQueuedEvent *a3)
{
  PendingQueuedEvent *v3; // r10
  __int64 v5; // r11
  PendingQueuedEvent *i; // rbx
  PendingQueuedEvent *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
          PendingQueuedEvent::PendingQueuedEvent(v3, v5);
        v3 = (PendingQueuedEvent *)((char *)v3 + 24);
        v8 = v3;
        v5 += 24LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (PendingQueuedEvent *)((char *)i + 24) )
      PendingQueuedEvent::~PendingQueuedEvent(i);
    throw;
  }
  return v3;
}
