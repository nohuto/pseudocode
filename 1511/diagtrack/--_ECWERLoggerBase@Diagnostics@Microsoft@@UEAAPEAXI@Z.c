/*
 * XREFs of ??_ECWERLoggerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DCB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWERLoggerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DCB70 (--1CWERLoggerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CWERLoggerBase::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::CWERLoggerBase::~CWERLoggerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
