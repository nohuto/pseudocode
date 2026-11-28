/*
 * XREFs of ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803672D4
 * Callers:
 *     ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x18035D5C0 (-GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@P.c)
 * Callees:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180367134 (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 */

__int64 __fastcall COperationStatusService::_InitInterpolatorsToOrFromInterrupt(
        COperationStatusService *this,
        struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *a2)
{
  int inited; // eax
  unsigned __int64 v4; // rcx
  struct Interpolators::CTileAnimationInterpolator *v5; // rax
  int v6; // eax
  struct Interpolators::CTileAnimationInterpolator *v7; // rax
  struct Interpolators::CTileAnimationInterpolator *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  *(_QWORD *)a2 = 500LL;
  inited = COperationStatusService::_InitAnimationInterpolator(this, 0, 0.0, 1.0, 500.0, &v9);
  v4 = (unsigned int)inited;
  if ( inited >= 0 )
  {
    v5 = v9;
    v9 = 0LL;
    *((_QWORD *)a2 + 3) = v5;
    v6 = COperationStatusService::_InitAnimationInterpolator((COperationStatusService *)v4, 1, 0.0, 0.4, 500.0, &v9);
    v4 = (unsigned int)v6;
    if ( v6 >= 0 )
    {
      v7 = v9;
      v9 = 0LL;
      *((_QWORD *)a2 + 1) = v7;
      LODWORD(v4) = COperationStatusService::_InitAnimationInterpolator(
                      (COperationStatusService *)v4,
                      1,
                      0.0,
                      0.4,
                      500.0,
                      &v9);
      if ( (v4 & 0x80000000) == 0LL )
        *((_QWORD *)a2 + 2) = v9;
    }
  }
  return (unsigned int)v4;
}
