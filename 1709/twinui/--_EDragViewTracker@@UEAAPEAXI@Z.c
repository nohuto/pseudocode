/*
 * XREFs of ??_EDragViewTracker@@UEAAPEAXI@Z @ 0x180230A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

DragViewTracker *__fastcall DragViewTracker::`vector deleting destructor'(DragViewTracker *this, char a2)
{
  DragViewTracker::DragDropOperationInfo *Myfirst; // rdi
  DragViewTracker::DragDropOperationInfo *Mylast; // rsi

  Myfirst = this->_operations._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->_operations._Mylast;
    while ( Myfirst != Mylast )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&Myfirst->spView);
      ++Myfirst;
    }
    operator delete(this->_operations._Myfirst);
    this->_operations._Myfirst = 0LL;
    this->_operations._Mylast = 0LL;
    this->_operations._Myend = 0LL;
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
