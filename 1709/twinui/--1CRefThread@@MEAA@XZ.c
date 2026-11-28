/*
 * XREFs of ??1CRefThread@@MEAA@XZ @ 0x1803A9BA8
 * Callers:
 *     ??_GCDuiRefThread@@MEAAPEAXI@Z @ 0x1803A9E60 (--_GCDuiRefThread@@MEAAPEAXI@Z.c)
 *     ??_ECRefThread@@MEAAPEAXI@Z @ 0x1803A9ED0 (--_ECRefThread@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CRefThread::~CRefThread(CRefThread *this)
{
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  this->__vftable = (CRefThread_vtbl *)CRefThread::`vftable';
  *this->_pcRef = 1000;
  GetProcessReference(&punk);
  if ( punk == this )
    SetProcessReference(0LL);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&punk);
  *this->_pcRef = 0;
}
