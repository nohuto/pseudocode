/*
 * XREFs of ??0MenuSection@@QEAA@PEAUHWND__@@@Z @ 0x1802991A8
 * Callers:
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x1802982A4 (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 * Callees:
 *     <none>
 */

void __fastcall MenuSection::MenuSection(MenuSection *this, HWND__ *inputSink)
{
  this->_sectionId = 0;
  this->_sectionToolList._Myfirst = 0LL;
  this->_sectionToolList._Mylast = 0LL;
  this->_sectionToolList._Myend = 0LL;
  this->_invokedEvent.targetsPointerLock_.SRWLock_.Value = 0LL;
  this->_invokedEvent.addRemoveLock_.SRWLock_.Value = 0LL;
  this->_invokedEvent.targets_.ptr_ = 0LL;
  InitializeSRWLock(&this->_invokedEvent.targetsPointerLock_.SRWLock_);
  InitializeSRWLock(&this->_invokedEvent.addRemoveLock_.SRWLock_);
  this->_inputSink = inputSink;
  this->_callbackCallingContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
}
