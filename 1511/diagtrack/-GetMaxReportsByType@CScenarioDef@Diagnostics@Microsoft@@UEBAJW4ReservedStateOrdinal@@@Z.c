/*
 * XREFs of ?GetMaxReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAJW4ReservedStateOrdinal@@@Z @ 0x180089930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetMaxReportsByType(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = (unsigned int)(unsigned __int8)a2 - 251;
  if ( (unsigned __int8)a2 != 251 )
    v2 = (unsigned int)(unsigned __int8)a2 - 252;
  return nullsub_3(a1, a2, v2);
}
