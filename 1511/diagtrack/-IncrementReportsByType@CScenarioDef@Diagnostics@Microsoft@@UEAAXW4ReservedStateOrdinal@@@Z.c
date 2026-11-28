/*
 * XREFs of ?IncrementReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x1800671C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::IncrementReportsByType(_DWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  if ( a2 == 251 )
  {
    if ( a1[89] == -1 )
      return result;
    ++a1[88];
    v2 = 2LL;
    return Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(xmmword_180176D00, a1 + 6, v2);
  }
  if ( a2 == 252 )
  {
    if ( a1[91] == -1 )
      return result;
    ++a1[90];
    v2 = 3LL;
    return Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(xmmword_180176D00, a1 + 6, v2);
  }
  if ( a2 == 253 && a1[87] != -1 )
  {
    ++a1[86];
    v2 = 1LL;
    return Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(xmmword_180176D00, a1 + 6, v2);
  }
  return result;
}
