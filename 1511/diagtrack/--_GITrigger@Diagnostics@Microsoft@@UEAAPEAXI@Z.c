/*
 * XREFs of ??_GITrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DCEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DCD3C (--1ITrigger@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::ITrigger::`scalar deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::ITrigger::~ITrigger(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
