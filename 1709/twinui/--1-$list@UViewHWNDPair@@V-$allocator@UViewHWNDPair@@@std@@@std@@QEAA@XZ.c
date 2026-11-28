/*
 * XREFs of ??1?$list@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAA@XZ @ 0x1801E3EDC
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$5 @ 0x180111966 (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::list<ViewHWNDPair>::~list<ViewHWNDPair>(std::list<ViewHWNDPair> *this)
{
  std::_List_node<ViewHWNDPair,void *> *Next; // rsi
  std::_List_node<ViewHWNDPair,void *> *v3; // rbx

  Next = this->_Myhead->_Next;
  this->_Myhead->_Next = this->_Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      v3 = Next->_Next;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&Next->_Myval);
      operator delete(Next);
      Next = v3;
    }
    while ( v3 != this->_Myhead );
  }
  operator delete(this->_Myhead);
}
