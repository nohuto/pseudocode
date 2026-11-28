/*
 * XREFs of ??_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180076240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180074F8C (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::SystemStateManager::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::SystemStateManager::~SystemStateManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
