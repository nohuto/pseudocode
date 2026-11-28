/*
 * XREFs of ??YStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800DE7A8
 * Callers:
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E03D8 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DAA88 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters::operator+=(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v4; // edx
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r11

  v2 = *(_DWORD *)a1 + *(_DWORD *)a2;
  if ( v2 < *(_DWORD *)a1 )
    v2 = -1;
  *(_DWORD *)a1 = v2;
  v4 = *(_DWORD *)(a1 + 4) + *(_DWORD *)(a2 + 4);
  if ( v4 < *(_DWORD *)(a1 + 4) )
    v4 = -1;
  *(_DWORD *)(a1 + 4) = v4;
  *(float *)(a1 + 8) = *(float *)(a2 + 8) + *(float *)(a1 + 8);
  *(float *)(a1 + 12) = *(float *)(a2 + 12) + *(float *)(a1 + 12);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(a1 + 16),
    *(_WORD *)(a2 + 16));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v6 + 18),
    *(_WORD *)(v5 + 18));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v8 + 20),
    *(_WORD *)(v7 + 20));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v10 + 22),
    *(_WORD *)(v9 + 22));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v12 + 24),
    *(_WORD *)(v11 + 24));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
    (unsigned __int16 *)(v14 + 26),
    *(_WORD *)(v13 + 26));
  return v15;
}
