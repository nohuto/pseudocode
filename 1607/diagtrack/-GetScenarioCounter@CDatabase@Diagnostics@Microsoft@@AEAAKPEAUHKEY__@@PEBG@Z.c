/*
 * XREFs of ?GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAKPEAUHKEY__@@PEBG@Z @ 0x1800CBD70
 * Callers:
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ11111@Z @ 0x1800CBDF4 (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x1800CBF9C (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CDatabase::GetScenarioCounter(
        Microsoft::Diagnostics::CDatabase *this,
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
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      133LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
      (const char *)(unsigned int)ValueW);
    __debugbreak();
  }
  return v7;
}
