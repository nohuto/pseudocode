/*
 * XREFs of ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180349E78
 * Callers:
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x180349ECC (-_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpol.c)
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x180349F74 (-_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterp.c)
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x18034A018 (-_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolato.c)
 * Callees:
 *     ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803480BC (-_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 *     ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803483E4 (-_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 */

__int64 __fastcall COperationStatusService::_InitAnimationInterpolator(
        COperationStatusService *this,
        char a2,
        double a3,
        double a4,
        double a5,
        struct Interpolators::CTileAnimationInterpolator **a6)
{
  struct Interpolators::CTileAnimationInterpolator *v6; // rbx
  double v7; // xmm1_8
  double v8; // xmm2_8
  __int64 result; // rax
  struct Interpolators::CTileAnimationInterpolator *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v6 = 0LL;
  v7 = a3 * a5;
  v8 = a4 * a5;
  if ( a2 )
    LODWORD(result) = COperationStatusService::_CreateLinearInterpolator(this, v7, v8, &v10);
  else
    LODWORD(result) = COperationStatusService::_CreateBezierInterpolator(this, v7, v8, &v10);
  if ( (int)result >= 0 )
    v6 = v10;
  *a6 = v6;
  return (unsigned int)result;
}
