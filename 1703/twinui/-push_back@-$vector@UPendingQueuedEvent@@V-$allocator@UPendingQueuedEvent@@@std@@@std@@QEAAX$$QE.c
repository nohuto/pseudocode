/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180034A2C
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18005447C (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___ @ 0x1800CDB1C (wil--ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___.c)
 * Callees:
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18003491C (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x180034B50 (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 */

void __fastcall std::vector<PendingQueuedEvent>::push_back(
        std::vector<PendingQueuedEvent> *this,
        PendingQueuedEvent *_Val)
{
  PendingQueuedEvent *Mylast; // rcx
  PendingQueuedEvent *v5; // rcx
  PendingQueuedEvent *v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdi

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<PendingQueuedEvent>::_Reserve(this, (unsigned __int64)_Val);
    v5 = this->_Mylast;
    if ( v5 )
    {
      v6 = _Val;
LABEL_6:
      PendingQueuedEvent::PendingQueuedEvent(v5, v6);
    }
  }
  else
  {
    v7 = (unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v8 = (__int64)((unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
    v9 = (v8 >> 63) + v8;
    if ( Mylast == this->_Myend )
      std::vector<PendingQueuedEvent>::_Reserve(this, v7);
    v5 = this->_Mylast;
    if ( v5 )
    {
      v6 = &this->_Myfirst[v9];
      goto LABEL_6;
    }
  }
  ++this->_Mylast;
}
