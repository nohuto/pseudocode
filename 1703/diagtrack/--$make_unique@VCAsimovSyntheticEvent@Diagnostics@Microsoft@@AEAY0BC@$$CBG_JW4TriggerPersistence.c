/*
 * XREFs of ??$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0BC@$$CBG_JW4TriggerPersistence@@W4TriggerLatency@@_N@std@@YA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0BC@$$CBG$$QEA_J$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@$$QEA_N@Z @ 0x180005E0C
 * Callers:
 *     ?LogMonitor@CSentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180005A10 (-LogMonitor@CSentinelMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VCAsimovSyntheticEvent@D.c)
 * Callees:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAsimovSyntheticEvent,unsigned short const (&)[18],__int64,enum TriggerPersistence,enum TriggerLatency,bool>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _BYTE *a4,
        char *a5,
        char *a6)
{
  __int64 v9; // r9
  char v11; // [rsp+20h] [rbp-38h]
  char v12; // [rsp+28h] [rbp-30h]
  char v13; // [rsp+30h] [rbp-28h]
  _QWORD *v14; // [rsp+68h] [rbp+10h]

  v14 = operator new(0x178uLL);
  v13 = 0;
  v12 = *a6;
  v11 = *a5;
  LOBYTE(v9) = *a4;
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    v14,
    L"SentinelMonitor_0",
    *a3,
    v9,
    v11,
    v12,
    v13);
  *v14 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  *a1 = v14;
  return a1;
}
