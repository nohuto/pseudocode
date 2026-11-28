/*
 * XREFs of ??_GCSyncStateTogglePause@@UEAAPEAXI@Z @ 0x180407830
 * Callers:
 *     ??_ECSyncStateTogglePause@@W7EAAPEAXI@Z @ 0x1801BC0C0 (--_ECSyncStateTogglePause@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18009644C (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CSyncStateTogglePause *__fastcall CSyncStateTogglePause::`scalar deleting destructor'(
        CSyncStateTogglePause *this,
        char a2)
{
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CSyncStateTogglePause *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
