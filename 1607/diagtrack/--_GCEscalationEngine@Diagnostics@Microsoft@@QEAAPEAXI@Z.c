/*
 * XREFs of ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094618
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093B78 (--1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CEscalationEngine *__fastcall Microsoft::Diagnostics::CEscalationEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::CEscalationEngine *this)
{
  Microsoft::Diagnostics::CEscalationEngine::~CEscalationEngine(this);
  operator delete(this);
  return this;
}
