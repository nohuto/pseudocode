/*
 * XREFs of ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x180205D0C
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180203160 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x180204430 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 * Callees:
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x180205C90 (-_Reserve@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<ViewSizePair>::push_back(std::vector<ViewSizePair> *this, ViewSizePair *_Val)
{
  ViewSizePair *Mylast; // rax
  ViewSizePair *v3; // rbx
  signed __int64 v5; // rbx
  ViewSizePair *v6; // rcx

  Mylast = this->_Mylast;
  v3 = _Val;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<ViewSizePair>::_Reserve(this, (unsigned __int64)_Val);
  }
  else
  {
    v5 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<ViewSizePair>::_Reserve(this, (unsigned __int64)_Val);
    v3 = (ViewSizePair *)((char *)this->_Myfirst + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  v6 = this->_Mylast;
  if ( v6 )
  {
    v6->view.ptr_ = 0LL;
    if ( v6 != v3 )
    {
      v6->view.ptr_ = v3->view.ptr_;
      v3->view.ptr_ = 0LL;
    }
    v6->size = v3->size;
  }
  ++this->_Mylast;
}
