/*
 * XREFs of ??$make_unique@VWinRtInitializeWrapper@@$$V@std@@YA?AV?$unique_ptr@VWinRtInitializeWrapper@@U?$default_delete@VWinRtInitializeWrapper@@@std@@@0@XZ @ 0x18004F184
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x18004F1CC (--0WinRtInitializeWrapper@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<WinRtInitializeWrapper,>(_QWORD *a1)
{
  WinRtInitializeWrapper *v3; // [rsp+40h] [rbp+8h]

  v3 = (WinRtInitializeWrapper *)operator new(1uLL);
  *a1 = WinRtInitializeWrapper::WinRtInitializeWrapper(v3);
  return a1;
}
