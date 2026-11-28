/*
 * XREFs of ??$make_unique@UConfig@CConditionalTimer@Diagnostics@Microsoft@@AEBU1234@@std@@YA?AV?$unique_ptr@UConfig@CConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@CConditionalTimer@Diagnostics@Microsoft@@@std@@@0@AEBUConfig@CConditionalTimer@Diagnostics@Microsoft@@@Z @ 0x1800EBC60
 * Callers:
 *     ?AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditionalTimer@23@@Z @ 0x1800ECD34 (-AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditional.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CConditionalTimer::Config,Microsoft::Diagnostics::CConditionalTimer::Config const &>(
        _QWORD *a1,
        __int64 a2)
{
  _OWORD *v4; // rax

  v4 = operator new(0x24uLL);
  *v4 = *(_OWORD *)a2;
  v4[1] = *(_OWORD *)(a2 + 16);
  *((_DWORD *)v4 + 8) = *(_DWORD *)(a2 + 32);
  *a1 = v4;
  return a1;
}
