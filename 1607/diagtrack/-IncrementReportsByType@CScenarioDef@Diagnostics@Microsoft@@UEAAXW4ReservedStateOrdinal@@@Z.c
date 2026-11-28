/*
 * XREFs of ?IncrementReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x1800D2AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x1800CBF9C (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 */

LSTATUS __fastcall Microsoft::Diagnostics::CScenarioDef::IncrementReportsByType(_DWORD *a1, unsigned __int8 a2)
{
  int v2; // r8d
  LSTATUS result; // eax

  if ( a2 == 251 )
  {
    if ( a1[99] == -1 )
      return result;
    ++a1[98];
    v2 = 2;
    return Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(
             (HKEY *)*(&xmmword_1801CEFF0 + 1),
             (__int64)(a1 + 6),
             v2);
  }
  v2 = a2 - 252;
  if ( a2 == 252 )
  {
    if ( a1[101] == -1 )
      return result;
    ++a1[100];
    v2 = 3;
    return Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(
             (HKEY *)*(&xmmword_1801CEFF0 + 1),
             (__int64)(a1 + 6),
             v2);
  }
  if ( a2 == 253 && a1[97] != -1 )
  {
    ++a1[96];
    return Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(
             (HKEY *)*(&xmmword_1801CEFF0 + 1),
             (__int64)(a1 + 6),
             v2);
  }
  return result;
}
