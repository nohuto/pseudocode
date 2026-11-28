/*
 * XREFs of ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x18019B138
 * Callers:
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x18010677C (-_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z.c)
 * Callees:
 *     ?GetGranularityForEstimate@@YA_K_K@Z @ 0x18035AE70 (-GetGranularityForEstimate@@YA_K_K@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_UpdateSustainedState(COperationStatusTileProgressTimer *this)
{
  bool v1; // cl
  __int64 v2; // r8
  int v3; // r9d
  __int64 v4; // rax

  if ( *((_BYTE *)this + 153) )
  {
    v1 = GetGranularityForEstimate(*((_QWORD *)this + 13) / 3uLL) == 5000;
    if ( *(_BYTE *)(v2 + 157) )
    {
      if ( v1 && *(_BYTE *)(v2 + 152) == (_BYTE)v3 )
      {
        v4 = 0x3FB999999999999ALL;
        *(_DWORD *)(v2 + 12) = v3;
        *(_QWORD *)(v2 + 72) = 0x3FB999999999999ALL;
        *(_BYTE *)(v2 + 157) = v3;
        goto LABEL_11;
      }
    }
    else if ( !v1 && *(_BYTE *)(v2 + 152) == (_BYTE)v3 && *(_DWORD *)(v2 + 12) > 0x1F40u )
    {
      *(_BYTE *)(v2 + 157) = 1;
      *(_QWORD *)(v2 + 72) = 0x3FB999999999999ALL;
      v4 = 0x3FA999999999999ALL;
LABEL_11:
      *(_QWORD *)(v2 + 112) = v4;
    }
  }
}
