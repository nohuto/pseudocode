/*
 * XREFs of ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x1804D4B3C
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1802653BC (-_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA-AUtagRECT@@AEBU2@W4Placement@Popups@UI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z @ 0x1804D47F4 (-CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_P.c)
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x1804D4974 (-HorizontallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x1804D4A34 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x1804D4ED4 (-ShiftRectIntoContainer@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x1804D4F94 (-VerticallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 */

tagRECT *__fastcall Windows::UI::Immersive::QueryRelativePosition(
        tagRECT *result,
        const Windows::UI::Immersive::CConstraint *constraint,
        const tagSIZE *sizeFlyout,
        Windows::UI::Immersive::CConstraint *rcDockTo,
        FLYOUT_PLACEMENT nSidePreferred,
        FLYOUT_PLACEMENT *pnSideActual)
{
  Windows::UI::Immersive::CConstraint v7; // xmm0
  int v8; // esi
  FLYOUT_PLACEMENT v10; // r15d
  int v12; // r8d
  int v13; // eax
  bool v14; // cc
  tagRECT *v15; // rax
  char v16; // dl
  char v17; // r13
  int v18; // edi
  int v19; // r12d
  BOOL v20; // eax
  int v21; // ecx
  char v22; // di
  tagRECT v23; // xmm0
  tagRECT *v24; // rax
  int top; // r8d
  tagRECT v26; // xmm0
  FLYOUT_PLACEMENT *v27; // rax
  char v29; // [rsp+30h] [rbp-69h]
  char v30; // [rsp+31h] [rbp-68h]
  Windows::UI::Immersive::CConstraint constraintDockTo; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-51h]
  int pvParam[4]; // [rsp+50h] [rbp-49h] BYREF
  tagRECT resulta; // [rsp+60h] [rbp-39h] BYREF
  FLYOUT_PLACEMENT *v35; // [rsp+70h] [rbp-29h]
  tagRECT rcFlyout; // [rsp+80h] [rbp-19h] BYREF
  Windows::UI::Immersive::CConstraint typographic; // [rsp+90h] [rbp-9h] BYREF

  v7 = *constraint;
  v8 = 1;
  v35 = pnSideActual;
  v10 = FP_ABOVE;
  if ( nSidePreferred )
    v10 = nSidePreferred;
  typographic = v7;
  InflateRect(&typographic, -5, -5);
  v12 = (int)*sizeFlyout;
  v32 = (unsigned __int64)*sizeFlyout;
  v13 = HIDWORD(v32);
  if ( v12 > typographic.right - typographic.left )
    v12 = typographic.right - typographic.left;
  v14 = sizeFlyout->cy <= typographic.bottom - typographic.top;
  LODWORD(v32) = v12;
  if ( !v14 )
    v13 = typographic.bottom - typographic.top;
  HIDWORD(v32) = v13;
  *(_QWORD *)&resulta.left = HIDWORD(v32);
  rcFlyout.right = 0;
  rcFlyout.bottom = v13;
  constraintDockTo = *rcDockTo;
  rcFlyout.right = v12;
  *(_QWORD *)&result->left = 0LL;
  *(_QWORD *)&result->right = 0LL;
  *(_QWORD *)&rcFlyout.left = 0LL;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&constraintDockTo, &rcFlyout, v10, &typographic) )
  {
    v15 = Windows::UI::Immersive::PositionRelativeOnSide(&resulta, &constraintDockTo, &rcFlyout, v10, &typographic);
    goto LABEL_46;
  }
  v16 = 0;
  v17 = 0;
  v29 = 0;
  v18 = 1;
  v19 = 4;
  switch ( v10 )
  {
    case FP_ABOVE:
      v18 = 2;
      goto LABEL_17;
    case FP_BELOW:
LABEL_17:
      v16 = 1;
      v29 = 1;
      goto LABEL_18;
    case FP_LEFT:
      v18 = 4;
      break;
    case FP_RIGHT:
      v18 = 3;
      break;
    default:
      goto LABEL_18;
  }
  v17 = 1;
LABEL_18:
  v30 = v16;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&constraintDockTo, &rcFlyout, v18, &typographic) )
  {
    v15 = Windows::UI::Immersive::PositionRelativeOnSide(&resulta, &constraintDockTo, &rcFlyout, v18, &typographic);
    v10 = v18;
    goto LABEL_46;
  }
  if ( (unsigned int)(v10 - 3) <= 1 )
  {
    v19 = 1;
    v22 = 1;
  }
  else
  {
    pvParam[0] = 1;
    v20 = SystemParametersInfoW(0x1Bu, 0, pvParam, 0);
    v21 = pvParam[0];
    v22 = v29;
    if ( !v20 )
      v21 = 1;
    if ( !v21 )
    {
      v19 = 3;
      v17 = 1;
    }
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&constraintDockTo, &rcFlyout, v19, &typographic) )
  {
    v15 = Windows::UI::Immersive::PositionRelativeOnSide(&resulta, &constraintDockTo, &rcFlyout, v19, &typographic);
    v10 = v19;
    goto LABEL_46;
  }
  if ( v22 )
  {
    if ( v30 )
      v8 = (v17 != 0) + 3;
    else
      v8 = 2;
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&constraintDockTo, &rcFlyout, v8, &typographic) )
  {
    v15 = Windows::UI::Immersive::PositionRelativeOnSide(&resulta, &constraintDockTo, &rcFlyout, v8, &typographic);
    v10 = v8;
    goto LABEL_46;
  }
  switch ( v10 )
  {
    case FP_ABOVE:
      top = typographic.top;
      goto LABEL_43;
    case FP_BELOW:
      top = typographic.bottom + rcFlyout.top - resulta.left;
LABEL_43:
      OffsetRect(&rcFlyout, 0, top);
      *result = rcFlyout;
      v24 = Windows::UI::Immersive::HorizontallyCenterRect(&rcFlyout, &constraintDockTo, result);
      goto LABEL_44;
    case FP_LEFT:
      OffsetRect(
        &rcFlyout,
        typographic.left - _mm_cvtsi128_si32((__m128i)rcFlyout),
        _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcFlyout, 4)));
      v23 = rcFlyout;
      goto LABEL_39;
    case FP_RIGHT:
      resulta = rcFlyout;
      OffsetRect(&resulta, typographic.right - v32, _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcFlyout, 4)));
      v23 = resulta;
LABEL_39:
      *result = v23;
      v24 = Windows::UI::Immersive::VerticallyCenterRect(&rcFlyout, &constraintDockTo, result);
LABEL_44:
      *result = *v24;
      break;
  }
  v15 = Windows::UI::Immersive::ShiftRectIntoContainer(&constraintDockTo, &typographic, result);
LABEL_46:
  v26 = *v15;
  v27 = v35;
  *result = v26;
  if ( v27 )
    *v27 = v10;
  return result;
}
