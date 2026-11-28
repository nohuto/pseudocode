/*
 * XREFs of ?GetCurrentReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAJW4ReservedStateOrdinal@@@Z @ 0x1800D27D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetCurrentReportsByType(unsigned int *a1, unsigned __int8 a2)
{
  switch ( a2 )
  {
    case 0xFBu:
      return a1[98];
    case 0xFCu:
      return a1[100];
    case 0xFDu:
      return a1[96];
  }
  return 0LL;
}
