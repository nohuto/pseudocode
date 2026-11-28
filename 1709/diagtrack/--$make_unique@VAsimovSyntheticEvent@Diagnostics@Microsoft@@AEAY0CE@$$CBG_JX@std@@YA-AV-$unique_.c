/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_JX@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0CE@$$CBG$$QEA_J@Z @ 0x18007401C
 * Callers:
 *     _lambda_d681f08ada7d095ab48f30597ca7b485_::operator() @ 0x18007587C (_lambda_d681f08ada7d095ab48f30597ca7b485_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,unsigned short const (&)[36],__int64,void>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  char v6; // [rsp+20h] [rbp-28h]
  char v7; // [rsp+28h] [rbp-20h]
  void *v8; // [rsp+58h] [rbp+10h]

  v8 = operator new(0x210uLL);
  v7 = 0;
  v6 = 0;
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v8,
          L"SystemStateManager_BatterySession_1",
          *a3,
          0LL,
          v6,
          v7);
  return a1;
}
