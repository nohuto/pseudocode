/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x18045FCB4
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x18045FC34 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18045F9F0 (-SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18045FA0C (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z @ 0x18057F5BC (-InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z.c)
 */

int __fastcall CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimator *this,
        __int64 a2)
{
  __int64 v3; // rdx
  double v4; // xmm6_8
  Interpolators::CTileAnimationInterpolator **v5; // rbp
  unsigned int v6; // edi
  unsigned int v7; // esi
  int result; // eax
  Interpolators::CTileAnimationInterpolator *v9; // rcx
  unsigned int v10; // r14d
  Interpolators::CTileAnimationInterpolator *v11; // rcx
  double v12; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2 - *(_QWORD *)(*(_QWORD *)this + 72LL);
  v4 = (double)(int)v3;
  if ( v3 < 0 )
    v4 = v4 + 1.844674407370955e19;
  v5 = *(Interpolators::CTileAnimationInterpolator ***)(*(_QWORD *)this + 104LL);
  v6 = 0;
  v7 = 0;
  result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v5[3], v4, &v12);
  if ( result >= 0 )
  {
    v9 = v5[1];
    v10 = (int)(v12 + 0.5);
    if ( v9 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v9, v4, &v12);
      if ( result < 0 )
        return result;
      v6 = (int)(v12 + 0.5);
    }
    v11 = v5[2];
    if ( v11 )
    {
      result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v11, v4, &v12);
      if ( result < 0 )
        return result;
      v7 = (int)(v12 + 0.5);
    }
    result = CopyTileAnimationUtils::SetElementAlpha(
               *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
               (struct DirectUI::Element *)v6);
    if ( result >= 0 )
    {
      result = CopyTileAnimationUtils::SetElementAlpha(
                 *(CopyTileAnimationUtils **)(*(_QWORD *)this + 32LL),
                 (struct DirectUI::Element *)v6);
      if ( result >= 0 )
      {
        result = CopyTileAnimationUtils::SetElementHeight(
                   *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
                   (struct DirectUI::Element *)v10);
        if ( result >= 0 )
        {
          result = CopyTileAnimationUtils::SetElementAlpha(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                     (struct DirectUI::Element *)v7);
          if ( result >= 0 )
          {
            result = CopyTileAnimationUtils::SetElementAlpha(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)this + 48LL),
                       (struct DirectUI::Element *)v7);
            if ( result >= 0 )
              return CopyTileAnimationUtils::SetElementHeight(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                       (struct DirectUI::Element *)v10);
          }
        }
      }
    }
  }
  return result;
}
