/*
 * XREFs of ??_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094704
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093C9C (--1CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CMatchEngine *__fastcall Microsoft::Diagnostics::CMatchEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::CMatchEngine *this)
{
  Microsoft::Diagnostics::CMatchEngine::~CMatchEngine(this);
  operator delete(this);
  return this;
}
