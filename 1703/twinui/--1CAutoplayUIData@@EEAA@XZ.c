/*
 * XREFs of ??1CAutoplayUIData@@EEAA@XZ @ 0x1801E51A8
 * Callers:
 *     ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x1801E51E0 (--_GCAutoplayUIData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801DCB40 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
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
