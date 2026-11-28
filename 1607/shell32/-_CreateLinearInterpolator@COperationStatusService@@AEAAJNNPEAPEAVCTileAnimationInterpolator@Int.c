/*
 * XREFs of ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1803483E4
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180349E78 (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180344440 (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 */

__int64 __fastcall COperationStatusService::_CreateLinearInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // edi
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+50h] [rbp+8h] BYREF

  v9 = (__int64 (__fastcall ***)(_QWORD, __int64))this;
  *a4 = 0LL;
  v5 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x28uLL);
    v6[4] = 0LL;
    *v6 = &Interpolators::CLinearInterpolator::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  v9 = (__int64 (__fastcall ***)(_QWORD, __int64))v6;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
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
