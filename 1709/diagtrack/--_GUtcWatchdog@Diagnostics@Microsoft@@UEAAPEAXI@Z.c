/*
 * XREFs of ??_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180095D20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x180095A24 (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

_TP_TIMER **__fastcall Microsoft::Diagnostics::UtcWatchdog::`scalar deleting destructor'(_TP_TIMER **this, char a2)
{
  Microsoft::Diagnostics::UtcWatchdog::~UtcWatchdog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
