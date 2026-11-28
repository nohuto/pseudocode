/*
 * XREFs of ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800641EC
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065A04 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063054 (--1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::MatchEngine *__fastcall Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::MatchEngine *this)
{
  Microsoft::Diagnostics::MatchEngine::~MatchEngine(this);
  operator delete(this);
  return this;
}
