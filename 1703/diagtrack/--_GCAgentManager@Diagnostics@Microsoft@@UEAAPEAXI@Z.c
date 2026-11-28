/*
 * XREFs of ??_GCAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180100680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FFC4C (--1CAgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CAgentManager *__fastcall Microsoft::Diagnostics::CAgentManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CAgentManager *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::CAgentManager::~CAgentManager(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
