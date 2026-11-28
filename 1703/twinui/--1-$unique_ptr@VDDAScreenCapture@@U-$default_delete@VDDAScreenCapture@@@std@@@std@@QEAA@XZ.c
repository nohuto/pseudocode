/*
 * XREFs of ??1?$unique_ptr@VDDAScreenCapture@@U?$default_delete@VDDAScreenCapture@@@std@@@std@@QEAA@XZ @ 0x180371BE8
 * Callers:
 *     _DDAScreenCapture::CreateInstance_::_1_::dtor$1 @ 0x180371CD7 (_DDAScreenCapture--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     ??_GDDAScreenCapture@@QEAAPEAXI@Z @ 0x18036DEEC (--_GDDAScreenCapture@@QEAAPEAXI@Z.c)
 */

void __fastcall std::unique_ptr<DDAScreenCapture>::~unique_ptr<DDAScreenCapture>(
        std::unique_ptr<DDAScreenCapture> *this)
{
  DDAScreenCapture *Myptr; // rcx

  Myptr = this->_Myptr;
  if ( Myptr )
    DDAScreenCapture::`scalar deleting destructor'(Myptr);
}
