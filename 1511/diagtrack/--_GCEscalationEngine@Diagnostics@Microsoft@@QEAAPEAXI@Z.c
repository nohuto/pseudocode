/*
 * XREFs of ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180002CD0
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002CF8 (--1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CEscalationEngine *__fastcall Microsoft::Diagnostics::CEscalationEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::CEscalationEngine *this)
{
  Microsoft::Diagnostics::CEscalationEngine::~CEscalationEngine(this);
  operator delete(this);
  return this;
}
