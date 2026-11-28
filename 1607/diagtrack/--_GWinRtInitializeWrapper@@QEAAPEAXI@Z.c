/*
 * XREFs of ??_GWinRtInitializeWrapper@@QEAAPEAXI@Z @ 0x18009484C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

WinRtInitializeWrapper *__fastcall WinRtInitializeWrapper::`scalar deleting destructor'(WinRtInitializeWrapper *this)
{
  RoUninitialize(this);
  operator delete(this);
  return this;
}
