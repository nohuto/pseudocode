/*
 * XREFs of ?Remove@?$CLinkedWalk@UPendingActivationData@ViewEventDispatcher@@@@QEAAPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@XZ @ 0x180544640
 * Callers:
 *     ??1?$CLinkedList@UPendingActivationData@ViewEventDispatcher@@@@QEAA@XZ @ 0x180541D48 (--1-$CLinkedList@UPendingActivationData@ViewEventDispatcher@@@@QEAA@XZ.c)
 *     ??1ViewEventDispatcher@@EEAA@XZ @ 0x180542158 (--1ViewEventDispatcher@@EEAA@XZ.c)
 *     ?_FlushRemovedPendingActivations@ViewEventDispatcher@@AEAAXXZ @ 0x180545A00 (-_FlushRemovedPendingActivations@ViewEventDispatcher@@AEAAXXZ.c)
 *     ?_QueuePendingActivationNodeForDestruction@ViewEventDispatcher@@AEAAXPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@@Z @ 0x180545E78 (-_QueuePendingActivationNodeForDestruction@ViewEventDispatcher@@AEAAXPEAU-$CLinkedNode@UPendingA.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CLinkedWalk<ViewEventDispatcher::PendingActivationData>::Remove(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r8
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx

  v1 = *(_QWORD **)a1;
  v2 = 0LL;
  v4 = **(_QWORD ***)a1;
  if ( v4 )
  {
    v5 = *(_QWORD **)(a1 + 8);
    while ( v4 != v5 )
    {
      v2 = v4;
      v4 = (_QWORD *)*v4;
      if ( !v4 )
        return v4;
    }
    if ( v2 )
      *v2 = *v5;
    else
      *v1 = *v5;
    *(_QWORD *)(a1 + 8) = v2;
  }
  return v4;
}
