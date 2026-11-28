/*
 * XREFs of ??_GCThreadRefHost@@UEAAPEAXI@Z @ 0x1803DF670
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

CThreadRefHost *__fastcall CThreadRefHost::`scalar deleting destructor'(CThreadRefHost *this, char a2)
{
  struct tagMSG Msg; // [rsp+20h] [rbp-38h] BYREF

  this->__vftable = (CThreadRefHost_vtbl *)CThreadRefHost::`vftable';
  SHSetThreadRef(0LL);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_punk);
  while ( this->_cRef )
  {
    if ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
