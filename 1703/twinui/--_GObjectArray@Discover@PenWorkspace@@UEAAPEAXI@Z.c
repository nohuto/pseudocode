/*
 * XREFs of ??_GObjectArray@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x18036CBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

PenWorkspace::Discover::ObjectArray *__fastcall PenWorkspace::Discover::ObjectArray::`scalar deleting destructor'(
        PenWorkspace::Discover::ObjectArray *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown> *Myfirst; // rdi
  Microsoft::WRL::ComPtr<IUnknown> *Mylast; // rsi

  Myfirst = this->_spunks._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->_spunks._Mylast;
    while ( Myfirst != Mylast )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(Myfirst++);
    operator delete(this->_spunks._Myfirst);
    this->_spunks._Myfirst = 0LL;
    this->_spunks._Mylast = 0LL;
    this->_spunks._Myend = 0LL;
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
