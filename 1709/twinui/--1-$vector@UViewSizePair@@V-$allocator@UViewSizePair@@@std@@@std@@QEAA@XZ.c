/*
 * XREFs of ??1?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x1801E3F60
 * Callers:
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1 @ 0x1801E4CD7 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$1 @ 0x1801E64ED (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$2 @ 0x1801E675E (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$2 @ 0x1801E76CD (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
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
