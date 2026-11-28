/*
 * XREFs of ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800034C0
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800150C8 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
LPCRITICAL_SECTION __fastcall Microsoft::Diagnostics::CLatencyData::`scalar deleting destructor'(
        LPCRITICAL_SECTION lpCriticalSection)
{
  Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry((Microsoft::Diagnostics::CLatencyData *)lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection + 4);
  DeleteCriticalSection(lpCriticalSection + 3);
  DeleteCriticalSection(lpCriticalSection);
  operator delete(lpCriticalSection);
  return lpCriticalSection;
}
