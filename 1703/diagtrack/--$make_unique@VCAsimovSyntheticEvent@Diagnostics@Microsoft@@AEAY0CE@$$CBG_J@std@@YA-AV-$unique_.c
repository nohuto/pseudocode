/*
 * XREFs of ??$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_J@std@@YA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0CE@$$CBG$$QEA_J@Z @ 0x1800EBCA4
 * Callers:
 *     _lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_::operator() @ 0x1800EC770 (_lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_--operator().c)
 * Callees:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAsimovSyntheticEvent,unsigned short const (&)[36],__int64>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  _QWORD *v6; // [rsp+68h] [rbp+10h]

  v6 = operator new(0x178uLL);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)v6,
    L"SystemStateManager_BatterySession_1",
    *a3,
    0,
    0,
    0,
    0);
  *v6 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  *a1 = v6;
  return a1;
}
