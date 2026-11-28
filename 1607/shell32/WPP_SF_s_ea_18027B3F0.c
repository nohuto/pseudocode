/*
 * XREFs of WPP_SF_s @ 0x18027B3F0
 * Callers:
 *     ?CDBurn_SetUserSelectedBurnMode@@YAXH@Z @ 0x18026C248 (-CDBurn_SetUserSelectedBurnMode@@YAXH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180272794 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r8
  const char *v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  v5 = "NULL";
  if ( a4 )
    v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_e6efb39103ca3e06cc7115f8072be351_Traceguids, a2, v5);
}
