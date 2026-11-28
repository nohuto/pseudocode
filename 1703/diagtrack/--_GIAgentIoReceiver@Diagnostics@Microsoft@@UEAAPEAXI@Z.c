/*
 * XREFs of ??_GIAgentIoReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180100770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IAgentIoReceiver *__fastcall Microsoft::Diagnostics::IAgentIoReceiver::`scalar deleting destructor'(
        Microsoft::Diagnostics::IAgentIoReceiver *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
