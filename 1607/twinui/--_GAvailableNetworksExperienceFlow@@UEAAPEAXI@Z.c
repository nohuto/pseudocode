/*
 * XREFs of ??_GAvailableNetworksExperienceFlow@@UEAAPEAXI@Z @ 0x1804BFDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1802FF514 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

AvailableNetworksExperienceFlow *__fastcall AvailableNetworksExperienceFlow::`scalar deleting destructor'(
        AvailableNetworksExperienceFlow *this,
        char a2)
{
  *((_DWORD *)this + 29) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
