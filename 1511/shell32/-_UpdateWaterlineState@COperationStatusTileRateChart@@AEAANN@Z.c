/*
 * XREFs of ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800DA8DC
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800DA9A8 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800DA7F8 (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x180220CA8 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180220E7C (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180220F30 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     sub_18036F2F0 @ 0x18036F2F0 (sub_18036F2F0.c)
 */

double __fastcall COperationStatusTileRateChart::_UpdateWaterlineState(CPhysicsSmoother **this, double a2)
{
  double Next; // xmm6_8
  __int64 v4; // rax

  Next = CPhysicsSmoother::GetNext(this[261], a2);
  if ( Next <= 0.0 )
    Next = 0.0;
  if ( (unsigned __int8)sub_18036F2F0(250LL, 0LL, this[20], this + 20) )
  {
    if ( (int)COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage((COperationStatusTileRateChart *)this, Next) < 0 )
    {
      *((_WORD *)this + 748) = 0;
      this[186] = 0LL;
      *((_DWORD *)this + 504) = 0;
      *((_DWORD *)this + 38) = 0;
      *((_BYTE *)this + 64) = 0;
    }
    else
    {
      *((double *)this + 186) = Next;
      v4 = -1LL;
      do
        ++v4;
      while ( *((_WORD *)this + v4 + 748) );
      *((_DWORD *)this + 504) = v4;
      *((_DWORD *)this + 38) = COperationStatusTileRateChart::_GetWaterlineCaptionHeight((COperationStatusTileRateChart *)this);
      *((_BYTE *)this + 64) = COperationStatusTileRateChart::_CanFitWaterlineCaption((COperationStatusTileRateChart *)this);
    }
  }
  else if ( *((_WORD *)this + 748) )
  {
    *((double *)this + 186) = Next;
  }
  return Next;
}
