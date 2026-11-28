/*
 * XREFs of ??_GCUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094820
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800941E4 (--1CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CUtcApiManager *__fastcall Microsoft::Diagnostics::CUtcApiManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CUtcApiManager *this,
        void *a2)
{
  Microsoft::Diagnostics::CUtcApiManager::~CUtcApiManager(this, a2);
  operator delete(this);
  return this;
}
