/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1802027CC
 * Callers:
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1 @ 0x18020354C (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$1 @ 0x180204B6D (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$2 @ 0x180204DDD (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::vector<ViewSizePair>::~vector<ViewSizePair>(std::vector<ViewSizePair> *this)
{
  ViewSizePair *Myfirst; // rdi
  ViewSizePair *Mylast; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Myfirst++);
    operator delete(this->_Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
