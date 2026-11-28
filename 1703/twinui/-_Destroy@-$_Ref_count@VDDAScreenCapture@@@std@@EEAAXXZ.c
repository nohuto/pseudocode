/*
 * XREFs of ?_Destroy@?$_Ref_count@VDDAScreenCapture@@@std@@EEAAXXZ @ 0x18036E430
 * Callers:
 *     <none>
 * Callees:
 *     ??_GDDAScreenCapture@@QEAAPEAXI@Z @ 0x18036DEEC (--_GDDAScreenCapture@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count<DDAScreenCapture>::_Destroy(std::_Ref_count<DDAScreenCapture> *this)
{
  DDAScreenCapture *Ptr; // rcx

  Ptr = this->_Ptr;
  if ( Ptr )
    DDAScreenCapture::`scalar deleting destructor'(Ptr);
}
