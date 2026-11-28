/*
 * XREFs of ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x180168B04
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x180168BCC (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     s_ShouldUpdate @ 0x180166CF8 (s_ShouldUpdate.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180167100 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x180168988 (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x180168A70 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180169BC8 (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

double __fastcall COperationStatusTileRateChart::_UpdateWaterlineState(COperationStatusTileRateChart *this, double a2)
{
  double Next; // xmm6_8
  __int64 v5; // rax

  Next = CPhysicsSmoother::GetNext(*((CPhysicsSmoother **)this + 261), a2);
  if ( Next <= 0.0 )
    Next = 0.0;
  if ( s_ShouldUpdate(0xFAu, 0, *((_QWORD *)this + 20), (ULONGLONG *)this + 20) )
  {
    if ( COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage((WCHAR *)this, Next) < 0 )
    {
      *((_WORD *)this + 748) = 0;
      *((_QWORD *)this + 186) = 0LL;
      *((_DWORD *)this + 504) = 0;
      *((_DWORD *)this + 38) = 0;
      *((_BYTE *)this + 64) = 0;
    }
    else
    {
      *((double *)this + 186) = Next;
      v5 = -1LL;
      do
        ++v5;
      while ( *((_WORD *)this + v5 + 748) );
      *((_DWORD *)this + 504) = v5;
      *((_DWORD *)this + 38) = COperationStatusTileRateChart::_GetWaterlineCaptionHeight(this);
      *((_BYTE *)this + 64) = COperationStatusTileRateChart::_CanFitWaterlineCaption(this);
    }
  }
  else if ( *((_WORD *)this + 748) )
  {
    *((double *)this + 186) = Next;
  }
  return Next;
}
