/*
 * XREFs of ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801E23D0
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1801E31BC (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801E3420 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoplayDialog::_CountGeneralHandlers(CAutoplayDialog *this, IAutoplayHandlerList *pList)
{
  int iHandler; // [rsp+30h] [rbp+8h] BYREF

  this->_cGeneralHandlers = 0;
  if ( pList->GetIndex(pList, L"MSTakeNoAction", &iHandler) >= 0 )
    ++this->_cGeneralHandlers;
  if ( pList->GetIndex(pList, L"MSPromptEachTime", &iHandler) >= 0 )
    ++this->_cGeneralHandlers;
}
