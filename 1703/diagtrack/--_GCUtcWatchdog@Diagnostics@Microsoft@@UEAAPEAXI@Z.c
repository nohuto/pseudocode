/*
 * XREFs of ??_GCUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FD310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FD124 (--1CUtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::CUtcWatchdog::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::CUtcWatchdog::~CUtcWatchdog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
