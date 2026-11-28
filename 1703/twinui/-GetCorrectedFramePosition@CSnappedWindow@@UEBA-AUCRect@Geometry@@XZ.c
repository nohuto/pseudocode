/*
 * XREFs of ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x180427FD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z @ 0x180426960 (-DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA-AW4ExtendRectFlags@1@W4SnapRegion@@@Z.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x180427C1C (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 */

__m128i *__fastcall CSnappedWindow::GetCorrectedFramePosition(CSnappedWindow *this, __m128i *result)
{
  IImmersiveMonitor *ptr; // rcx
  char v5; // al
  char v6; // dl
  int left; // ecx
  bool v8; // zf
  int right; // eax
  int top; // ecx
  unsigned int bottom; // ecx
  Geometry::CRect v13; // [rsp+20h] [rbp-30h]
  Geometry::CRect rcWorkArea; // [rsp+30h] [rbp-20h] BYREF

  ((void (__fastcall *)(CSnappedWindow *))this->GetExtendedFramePosition)(this);
  if ( SnapLayoutHelpers::IsValidSnapRegion(this->_snapRegion) )
  {
    ptr = this->_spMonitor.ptr_;
    rcWorkArea = 0LL;
    if ( ptr->GetWorkArea(ptr, &rcWorkArea) >= 0 )
    {
      v5 = SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(this->_snapRegion);
      v6 = v5;
      left = _mm_cvtsi128_si32(*result);
      if ( (v5 & 1) != 0 )
        left = rcWorkArea.left;
      v8 = (v5 & 2) == 0;
      right = result->m128i_i64[1];
      if ( !v8 )
        right = rcWorkArea.right;
      v13.left = left;
      top = HIDWORD(result->m128i_i64[0]);
      if ( (v6 & 4) != 0 )
        top = rcWorkArea.top;
      v13.top = top;
      bottom = HIDWORD(*(unsigned __int128 *)result);
      if ( (v6 & 8) != 0 )
        bottom = rcWorkArea.bottom;
      *(_QWORD *)&v13.right = __PAIR64__(bottom, right);
      *(Geometry::CRect *)result = v13;
    }
  }
  return result;
}
