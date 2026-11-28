/*
 * XREFs of ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x18020261C
 * Callers:
 *     _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x18020299C (_lambda_c22b70040a9b293f14cf8b47587696cf_--operator().c)
 *     ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180205590 (-SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x1800CBA30 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewSizePair@@V-$allocator@UViewSizePair@@@std.c)
 */

std::_List_node<ViewSizePair,void *> *__fastcall std::_List_buy<ViewHWNDPair>::_Buynode<ViewHWNDPair>(
        std::_List_buy<ViewSizePair> *this,
        std::_List_node<std::shared_ptr<CCrashDetector>,void *> *_Next,
        std::_List_node<std::shared_ptr<CCrashDetector>,void *> *_Prev,
        ViewSizePair *_V0)
{
  std::_List_node<ViewSizePair,void *> *result; // rax
  ViewSizePair *p_Myval; // rcx

  result = (std::_List_node<ViewSizePair,void *> *)std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(
                                                     (std::_List_alloc<0,std::_List_base_types<std::shared_ptr<CCrashDetector>> > *)this,
                                                     _Next,
                                                     _Prev);
  try
  {
    p_Myval = &result->_Myval;
    if ( result != (std::_List_node<ViewSizePair,void *> *)-16LL )
    {
      p_Myval->view.ptr_ = 0LL;
      if ( p_Myval != _V0 )
      {
        p_Myval->view.ptr_ = _V0->view.ptr_;
        _V0->view.ptr_ = 0LL;
      }
      result->_Myval.size = _V0->size;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
