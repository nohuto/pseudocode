/*
 * XREFs of ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003B50
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017698 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CHeartBeat *__fastcall Microsoft::Diagnostics::CHeartBeat::`scalar deleting destructor'(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  __int64 v2; // rdx

  Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  LOBYTE(v2) = 1;
  std::wstring::_Tidy((char *)this + 112, v2, 0LL);
  operator delete(this);
  return this;
}
