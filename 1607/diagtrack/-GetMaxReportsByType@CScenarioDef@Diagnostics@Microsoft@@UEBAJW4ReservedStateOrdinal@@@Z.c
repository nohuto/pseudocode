/*
 * XREFs of ?GetMaxReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAJW4ReservedStateOrdinal@@@Z @ 0x1800D28F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetMaxReportsByType(unsigned int *a1, unsigned __int8 a2)
{
  switch ( a2 )
  {
    case 0xFBu:
      return a1[99];
    case 0xFCu:
      return a1[101];
    case 0xFDu:
      return a1[97];
  }
  return 0LL;
}
