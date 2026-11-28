/*
 * XREFs of ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ @ 0x180309C40
 * Callers:
 *     <none>
 * Callees:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x1803025C8 (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_Ref_count<ViewInfoAuto>::_Destroy(std::_Ref_count<ViewInfoAuto> *this)
{
  ViewInfoAuto *Ptr; // rcx

  Ptr = this->_Ptr;
  if ( Ptr )
    ViewInfoAuto::`scalar deleting destructor'(Ptr);
}
