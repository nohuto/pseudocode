/*
 * XREFs of ?SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z @ 0x1801E5538
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801E5584 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801DCB40 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayUIData::SetUI(CAutoplayUIData *this, CAutoplayDialog *pUI)
{
  CAutoplayDialog *pAutoPlayDialog; // rcx

  if ( pUI )
    _InterlockedIncrement((volatile signed __int32 *)&pUI->_cRef);
  pAutoPlayDialog = this->_pAutoPlayDialog;
  if ( pAutoPlayDialog )
  {
    CAutoPlayHandlerChooser::Release(pAutoPlayDialog);
    this->_pAutoPlayDialog = 0LL;
  }
  this->_pAutoPlayDialog = pUI;
  return 0LL;
}
