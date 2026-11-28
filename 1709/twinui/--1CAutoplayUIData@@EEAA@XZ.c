/*
 * XREFs of ??1CAutoplayUIData@@EEAA@XZ @ 0x1801C4D88
 * Callers:
 *     ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x1801C4DC0 (--_GCAutoplayUIData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801BB4C0 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

void __fastcall CAutoplayUIData::~CAutoplayUIData(CAutoplayUIData *this)
{
  CAutoplayDialog *pAutoPlayDialog; // rcx

  this->__vftable = (CAutoplayUIData_vtbl *)CAutoplayUIData::`vftable';
  pAutoPlayDialog = this->_pAutoPlayDialog;
  if ( pAutoPlayDialog )
  {
    CAutoPlayHandlerChooser::Release(pAutoPlayDialog);
    this->_pAutoPlayDialog = 0LL;
  }
}
