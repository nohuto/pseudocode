/*
 * XREFs of ??_GCAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180159EF0
 * Callers:
 *     ??_ECAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x180088FD0 (--_ECAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180159A8C (--1CAgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CAgentETWConsumer *__fastcall Microsoft::Diagnostics::CAgentETWConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::CAgentETWConsumer *this,
        char a2)
{
  Microsoft::Diagnostics::CAgentETWConsumer::~CAgentETWConsumer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
