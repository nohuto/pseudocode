/*
 * XREFs of ??_GCSystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800ECD00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EC038 (--1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::CSystemStateManager::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::CSystemStateManager::~CSystemStateManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
