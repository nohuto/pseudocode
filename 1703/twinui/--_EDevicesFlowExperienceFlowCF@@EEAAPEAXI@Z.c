/*
 * XREFs of ??_EDevicesFlowExperienceFlowCF@@EEAAPEAXI@Z @ 0x1803D8120
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesFlowExperienceFlowCF@@EEAA@XZ @ 0x1803D80E0 (--1DevicesFlowExperienceFlowCF@@EEAA@XZ.c)
 */

DevicesFlowExperienceFlowCF *__fastcall DevicesFlowExperienceFlowCF::`vector deleting destructor'(
        DevicesFlowExperienceFlowCF *this,
        char a2)
{
  DevicesFlowExperienceFlowCF::~DevicesFlowExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
