/*
 * XREFs of ??_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18009F980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009F748 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::AgentManager::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::AgentManager::~AgentManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
