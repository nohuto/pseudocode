/*
 * XREFs of ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180098FCC
 * Callers:
 *     ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x180098D18 (-_Reallocate@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x18009902C (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 */

PendingQueuedEvent *__fastcall std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
        PendingQueuedEvent *_First,
        PendingQueuedEvent *_Last,
        PendingQueuedEvent *_Dest,
        std::_Wrap_alloc<std::allocator<PendingQueuedEvent> > *a4,
        PendingQueuedEvent *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  PendingQueuedEvent *v6; // r10
  PendingQueuedEvent *v8; // r11
  PendingQueuedEvent *i; // rbx
  PendingQueuedEvent *v11; // [rsp+50h] [rbp+18h]

  v11 = _Dest;
  v6 = _Dest;
  v8 = _First;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( v6 )
          PendingQueuedEvent::PendingQueuedEvent(v6, v8);
        v11 = ++v6;
        ++v8;
      }
      while ( v8 != _Last );
    }
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v11; ++i )
      PendingQueuedEvent::~PendingQueuedEvent(i);
    throw;
  }
  return v6;
}
