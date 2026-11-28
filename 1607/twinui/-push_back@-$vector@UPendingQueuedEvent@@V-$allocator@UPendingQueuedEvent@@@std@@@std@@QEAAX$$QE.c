/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x1804FCC14
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180117C18 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop.c)
 *     ??$ResultFromException@V_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@wil@@YAJ$$QEAV_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@Z @ 0x1804FBC98 (--$ResultFromException@V_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@wil@@YAJ$$QEAV_lambda_92e6ec.c)
 *     ?Run@?$functor_wrapper_void@V_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@details@wil@@UEAAJXZ @ 0x1804FC5F0 (-Run@-$functor_wrapper_void@V_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@details@wil@@UEAAJXZ.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x1804FBDC0 (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x1804FCB04 (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<PendingQueuedEvent>::push_back(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<PendingQueuedEvent>::_Reserve(a1);
    v7 = (_QWORD *)a1[1];
    if ( v7 )
    {
      v8 = a2;
      goto LABEL_11;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = ((__int64)a2 - *a1) / 24;
    if ( v4 == a1[2] )
      result = std::vector<PendingQueuedEvent>::_Reserve(a1);
    v7 = (_QWORD *)a1[1];
    if ( v7 )
    {
      v8 = (_QWORD *)(*a1 + 24 * v6);
LABEL_11:
      result = (unsigned __int64)PendingQueuedEvent::PendingQueuedEvent(v7, v8);
    }
  }
  a1[1] += 24LL;
  return result;
}
