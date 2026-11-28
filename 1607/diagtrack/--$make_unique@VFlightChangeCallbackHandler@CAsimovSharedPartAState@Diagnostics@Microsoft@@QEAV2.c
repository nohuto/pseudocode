/*
 * XREFs of ??$make_unique@VFlightChangeCallbackHandler@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAV234@@std@@YA?AV?$unique_ptr@VFlightChangeCallbackHandler@CAsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@CAsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@0@$$QEBQEAVCAsimovSharedPartAState@Diagnostics@Microsoft@@@Z @ 0x18004FB90
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BF3C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAsimovSharedPartAState::FlightChangeCallbackHandler,Microsoft::Diagnostics::CAsimovSharedPartAState * const>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rdx
  _QWORD *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(0x10uLL);
  v4 = *a2;
  *v6 = &Microsoft::Diagnostics::CAsimovSharedPartAState::FlightChangeCallbackHandler::`vftable';
  v6[1] = v4;
  *a1 = v6;
  return a1;
}
