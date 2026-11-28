/*
 * XREFs of ??$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_J@std@@YA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0CE@$$CBG$$QEA_J@Z @ 0x18009BC98
 * Callers:
 *     _lambda_b3ad34f39449116b95c97d810dd44b72_::operator() @ 0x18009C398 (_lambda_b3ad34f39449116b95c97d810dd44b72_--operator().c)
 * Callees:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CAsimovSyntheticEvent,unsigned short const (&)[36],__int64>(
        __int64 *a1,
        _FILETIME a2,
        __int64 *a3)
{
  void *v6; // [rsp+60h] [rbp+8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+10h] BYREF

  SystemTimeAsFileTime = a2;
  v6 = operator new(0xD8uLL);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *a1 = Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)v6,
          (__int64)L"SystemStateManager_BatterySession_1",
          *a3,
          0,
          0,
          0,
          *(_QWORD *)&SystemTimeAsFileTime);
  return a1;
}
