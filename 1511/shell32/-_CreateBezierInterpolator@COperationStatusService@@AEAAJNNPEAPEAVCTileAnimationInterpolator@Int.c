/*
 * XREFs of ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180363F6C
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180367134 (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18035A338 (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 *     ??0CCubicBezierLinearInterpolator@Interpolators@@QEAA@NNNNNNNN@Z @ 0x1805D2DB0 (--0CCubicBezierLinearInterpolator@Interpolators@@QEAA@NNNNNNNN@Z.c)
 */

__int64 __fastcall COperationStatusService::_CreateBezierInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  Interpolators::CCubicBezierLinearInterpolator *v5; // rax
  struct Interpolators::CTileAnimationInterpolator *v6; // rdi
  int v7; // ebx
  COperationStatusService *v9; // [rsp+80h] [rbp+8h] BYREF

  v9 = this;
  *a4 = 0LL;
  v5 = (Interpolators::CCubicBezierLinearInterpolator *)operator new(
                                                          (DirectUI *)0xB0,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = (struct Interpolators::CTileAnimationInterpolator *)Interpolators::CCubicBezierLinearInterpolator::CCubicBezierLinearInterpolator(
                                                               v5,
                                                               0.0,
                                                               0.0,
                                                               1.0,
                                                               1.0,
                                                               0.1,
                                                               _xmm,
                                                               *(&_xmm + 1),
                                                               1.0);
    v9 = v6;
  }
  else
  {
    v6 = 0LL;
    v9 = 0LL;
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(struct Interpolators::CTileAnimationInterpolator *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v7 >= 0 )
    {
      *a4 = v6;
      return (unsigned int)v7;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(&v9);
  return (unsigned int)v7;
}
