/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0P@$$CBG_JW4TriggerPersistence@@W4TriggerLatency@@_NX@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0P@$$CBG$$QEA_J$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@$$QEA_N@Z @ 0x1801746B0
 * Callers:
 *     ?LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180174B20 (-LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VAsimovSyntheticEvent@Diagno.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,unsigned short const (&)[15],__int64,enum TriggerPersistence,enum TriggerLatency,bool,void>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        char *a4,
        char *a5,
        char *a6)
{
  void *v10; // [rsp+58h] [rbp+10h]

  v10 = operator new(0x210uLL);
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v10,
          (__int64)L"EventMonitor_0",
          *a3,
          *a4,
          *a5,
          *a6);
  return a1;
}
