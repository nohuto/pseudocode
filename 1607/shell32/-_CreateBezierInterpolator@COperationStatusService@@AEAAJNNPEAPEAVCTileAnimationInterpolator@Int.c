/*
 * XREFs of ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803480BC
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180349E78 (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180344440 (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 *     ??0CCubicBezierLinearInterpolator@Interpolators@@QEAA@NNNNNNNN@Z @ 0x18057F3F0 (--0CCubicBezierLinearInterpolator@Interpolators@@QEAA@NNNNNNNN@Z.c)
 */

__int64 __fastcall COperationStatusService::_CreateBezierInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  Interpolators::CCubicBezierLinearInterpolator *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rbx
  int v7; // edi
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+80h] [rbp+8h] BYREF

  v9 = (__int64 (__fastcall ***)(_QWORD, __int64))this;
  *a4 = 0LL;
  v5 = (Interpolators::CCubicBezierLinearInterpolator *)operator new(
                                                          (DirectUI *)0xB0,
                                                          (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64))Interpolators::CCubicBezierLinearInterpolator::CCubicBezierLinearInterpolator(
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
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))(*v6)[2])(v6);
    if ( v7 >= 0 )
    {
      *a4 = (struct Interpolators::CTileAnimationInterpolator *)v6;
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
