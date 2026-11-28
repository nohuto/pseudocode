/*
 * XREFs of LayerHasFqbn @ 0x1C00C0DE0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 *     IndicateAnalysisDropAudit @ 0x1C013E9B8 (IndicateAnalysisDropAudit.c)
 *     IndicateVetoAudit @ 0x1C013EC54 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

char __fastcall LayerHasFqbn(unsigned __int16 a1)
{
  char v1; // dl

  v1 = 0;
  if ( a1 >= 0x24u && (a1 <= 0x37u || (unsigned int)a1 - 62 <= 7) )
    return 1;
  return v1;
}
