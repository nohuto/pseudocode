/*
 * XREFs of ??_GCSyncStateTogglePause@@UEAAPEAXI@Z @ 0x1803E2420
 * Callers:
 *     ??_ECSyncStateTogglePause@@W7EAAPEAXI@Z @ 0x18017EDA0 (--_ECSyncStateTogglePause@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x180028F68 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
