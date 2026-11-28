/*
 * XREFs of ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800C1D24
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800C1DE4 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800C1C48 (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x18019B350 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18019B4F4 (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18019B628 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     s_ShouldUpdate @ 0x1802B6308 (s_ShouldUpdate.c)
 */

double __fastcall COperationStatusTileRateChart::_UpdateWaterlineState(CPhysicsSmoother **this, double a2)
{
  double Next; // xmm6_8
  __int64 v4; // rax

  Next = CPhysicsSmoother::GetNext(this[261], a2);
  if ( Next <= 0.0 )
    Next = 0.0;
  if ( (unsigned __int8)s_ShouldUpdate(250LL, 0LL, this[20], this + 20) )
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
