/*
 * XREFs of ??$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_J@nstd@@YA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAY0CE@$$CBG$$QEA_J@Z @ 0x1800BF6F8
 * Callers:
 *     ?WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18001ACB0 (-WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 * Callees:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CAsimovSyntheticEvent,unsigned short const (&)[36],__int64>(
        __int64 *a1,
        _FILETIME a2,
        __int64 *a3)
{
  __int64 v5; // rbx
  void *v6; // rsi
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+10h] BYREF

  SystemTimeAsFileTime = a2;
  v5 = 0LL;
  v6 = operator new(0xB0uLL);
  if ( v6 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v5 = Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
           (__int64)v6,
           L"SystemStateManager_BatterySession_1",
           *a3,
           0,
           0,
           2,
           *(_QWORD *)&SystemTimeAsFileTime);
  }
  *a1 = v5;
  return a1;
}
