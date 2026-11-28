/*
 * XREFs of ??_GCDuiRefThread@@MEAAPEAXI@Z @ 0x1803DF570
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRefThread@@MEAA@XZ @ 0x1803DF2C8 (--1CRefThread@@MEAA@XZ.c)
 */

CDuiRefThread *__fastcall CDuiRefThread::`scalar deleting destructor'(CDuiRefThread *this, char a2)
{
  bool v2; // zf

  v2 = !this->_hasReference;
  this->CRefThread::IThreadRefWithEvent::IUnknown::__vftable = (CDuiRefThread_vtbl *)CDuiRefThread::`vftable'{for `CRefThread'};
  this->IDuiThreadRef::IUnknown::__vftable = (IDuiThreadRef_vtbl *)CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  if ( !v2 )
  {
    UnInitThread();
    UnInitProcessPriv(&CLSID_OpenControlPanel);
    this->_hasReference = 0;
  }
  CRefThread::~CRefThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
