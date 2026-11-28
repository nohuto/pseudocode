/*
 * XREFs of ??_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z @ 0x180377618
 * Callers:
 *     ??_ECMakeAvailableOfflineVerb@@W7EAAPEAXI@Z @ 0x18011A4A0 (--_ECMakeAvailableOfflineVerb@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18037753C (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CMakeAvailableOnlineVerb *__fastcall CMakeAvailableOnlineVerb::`scalar deleting destructor'(
        CMakeAvailableOnlineVerb *this,
        char a2)
{
  *((_DWORD *)this + 33) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CMakeAvailableOnlineVerb *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
