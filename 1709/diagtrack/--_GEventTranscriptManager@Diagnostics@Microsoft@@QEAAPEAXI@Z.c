/*
 * XREFs of ??_GEventTranscriptManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064110
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065A04 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016B024 (--1EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EventTranscriptManager *__fastcall Microsoft::Diagnostics::EventTranscriptManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  Microsoft::Diagnostics::EventTranscriptManager::~EventTranscriptManager(this);
  operator delete(this);
  return this;
}
