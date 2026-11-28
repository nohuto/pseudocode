/*
 * XREFs of ??$make_unique@VWinRtInitializeWrapper@@$$V@std@@YA?AV?$unique_ptr@VWinRtInitializeWrapper@@U?$default_delete@VWinRtInitializeWrapper@@@std@@@0@XZ @ 0x180076F2C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x180076F6C (--0WinRtInitializeWrapper@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<WinRtInitializeWrapper,>(_QWORD *a1)
{
  WinRtInitializeWrapper *v3; // [rsp+40h] [rbp+8h]

  v3 = (WinRtInitializeWrapper *)operator new(1uLL);
  *a1 = WinRtInitializeWrapper::WinRtInitializeWrapper(v3);
  return a1;
}
