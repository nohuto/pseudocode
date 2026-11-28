/*
 * XREFs of ??_GCSevilleManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18009479C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B05A0 (--1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CSevilleManager *__fastcall Microsoft::Diagnostics::CSevilleManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CSevilleManager *this)
{
  Microsoft::Diagnostics::CSevilleManager::~CSevilleManager(this);
  operator delete(this);
  return this;
}
