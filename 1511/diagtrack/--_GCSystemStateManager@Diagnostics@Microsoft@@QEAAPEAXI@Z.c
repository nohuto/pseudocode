/*
 * XREFs of ??_GCSystemStateManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18000386C
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003894 (--1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CSystemStateManager *__fastcall Microsoft::Diagnostics::CSystemStateManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  Microsoft::Diagnostics::CSystemStateManager::~CSystemStateManager(this);
  operator delete(this);
  return this;
}
