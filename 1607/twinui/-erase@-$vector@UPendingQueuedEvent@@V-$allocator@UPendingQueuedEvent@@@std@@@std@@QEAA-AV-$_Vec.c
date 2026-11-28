/*
 * XREFs of ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180191FD0
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180117C18 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop.c)
 *     ?OnMessage@CShellExperienceDispatcher@@UEAAJI_K_J@Z @ 0x1804FC540 (-OnMessage@CShellExperienceDispatcher@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXPEAUPendingQueuedEvent@@0@Z @ 0x1802733C8 (-_Destroy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXPEAUP.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x1804FBE5C (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x1804FBF08 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

PendingQueuedEvent **__fastcall std::vector<PendingQueuedEvent>::erase(
        PendingQueuedEvent **a1,
        PendingQueuedEvent **a2,
        PendingQueuedEvent *a3,
        PendingQueuedEvent *a4)
{
  PendingQueuedEvent *v4; // rbp
  PendingQueuedEvent *v5; // rdi
  PendingQueuedEvent *v6; // rbx
  PendingQueuedEvent *v9; // r14
  PendingQueuedEvent **result; // rax
  PendingQueuedEvent *v11; // rbp

  v4 = *a1;
  v5 = a4;
  v6 = a3;
  if ( a3 == *a1 && (v9 = a1[1], a4 == v9) )
  {
    if ( v4 != v9 )
    {
      do
      {
        PendingQueuedEvent::~PendingQueuedEvent(v4);
        v4 = (PendingQueuedEvent *)((char *)v4 + 24);
      }
      while ( v4 != v9 );
      v6 = a3;
    }
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v11 = a1[1];
    if ( a4 != v11 )
    {
      do
      {
        PendingQueuedEvent::operator=(v6, v5);
        v6 = (PendingQueuedEvent *)((char *)v6 + 24);
        v5 = (PendingQueuedEvent *)((char *)v5 + 24);
      }
      while ( v5 != v11 );
    }
    std::vector<PendingQueuedEvent>::_Destroy(a1, v6, a1[1]);
    a1[1] = v6;
    v6 = a3;
  }
  result = a2;
  *a2 = v6;
  return result;
}
