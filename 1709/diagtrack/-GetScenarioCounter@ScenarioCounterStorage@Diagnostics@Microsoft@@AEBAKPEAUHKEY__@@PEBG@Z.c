/*
 * XREFs of ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@PEBG@Z @ 0x1800DFAC4
 * Callers:
 *     ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800E0170 (-LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA-AUScenarioCounters@.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
        Microsoft::Diagnostics::ScenarioCounterStorage *this,
        HKEY a2,
        const WCHAR *a3)
{
  int ValueW; // eax
  bool v5; // sf
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+54h] [rbp+Ch]
  DWORD v9; // [rsp+68h] [rbp+20h] BYREF

  v8 = HIDWORD(this);
  v7 = 0;
  v9 = 4;
  ValueW = RegGetValueW(a2, 0LL, a3, 0x18u, 0LL, &v7, &v9);
  if ( ValueW == 2 )
    return 0LL;
  v5 = ValueW < 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    v5 = ValueW < 0;
  }
  if ( v5 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      444LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)ValueW);
    __debugbreak();
  }
  return v7;
}
