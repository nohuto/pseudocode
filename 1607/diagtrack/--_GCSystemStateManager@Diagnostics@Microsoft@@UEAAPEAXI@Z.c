/*
 * XREFs of ??_GCSystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18009C9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009BFF0 (--1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::CSystemStateManager::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::CSystemStateManager::~CSystemStateManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
