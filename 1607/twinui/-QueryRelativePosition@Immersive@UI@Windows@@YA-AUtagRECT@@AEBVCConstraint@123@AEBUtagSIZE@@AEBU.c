/*
 * XREFs of ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18059E0A4
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x180363818 (-_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA-AUtagRECT@@AEBU2@W4Placement@Popups@UI.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z @ 0x18059DD3C (-CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_P.c)
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18059DEC8 (-HorizontallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18059DF94 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18059E444 (-ShiftRectIntoContainer@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18059E548 (-VerticallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 */

__int64 __fastcall Windows::UI::Immersive::QueryRelativePosition(
        __int64 a1,
        tagRECT *a2,
        unsigned __int64 *a3,
        struct tagRECT *a4,
        unsigned int a5,
        unsigned int *a6)
{
  tagRECT v6; // xmm0
  unsigned int v7; // r15d
  unsigned int v8; // esi
  LONG v12; // r8d
  LONG v13; // eax
  bool v14; // cc
  struct tagRECT *v15; // rax
  char v16; // r13
  unsigned int v17; // edi
  unsigned int v18; // r12d
  BOOL v19; // eax
  int v20; // ecx
  char v21; // di
  const struct tagRECT *v22; // r9
  const struct tagRECT *v23; // r9
  tagRECT v24; // xmm0
  LPRECT v25; // rax
  LONG top; // r8d
  const struct tagRECT *v27; // r9
  struct tagRECT v28; // xmm0
  unsigned int *v29; // rax
  char v31; // [rsp+30h] [rbp-69h]
  char v32; // [rsp+31h] [rbp-68h]
  struct tagRECT v33; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int64 v34; // [rsp+48h] [rbp-51h]
  int pvParam[4]; // [rsp+50h] [rbp-49h] BYREF
  tagRECT v36; // [rsp+60h] [rbp-39h] BYREF
  unsigned int *v37; // [rsp+70h] [rbp-29h]
  tagRECT v38; // [rsp+80h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+90h] [rbp-9h] BYREF

  v6 = *a2;
  v7 = a5;
  v8 = 1;
  v37 = a6;
  if ( !a5 )
    v7 = 1;
  rc = v6;
  InflateRect(&rc, -5, -5);
  v12 = *a3;
  v34 = *a3;
  v13 = HIDWORD(v34);
  if ( v12 > rc.right - rc.left )
    v12 = rc.right - rc.left;
  v14 = *((_DWORD *)a3 + 1) <= rc.bottom - rc.top;
  LODWORD(v34) = v12;
  if ( !v14 )
    v13 = rc.bottom - rc.top;
  HIDWORD(v34) = v13;
  *(_QWORD *)&v36.left = HIDWORD(v34);
  v38.right = 0;
  v38.bottom = v13;
  v33 = *a4;
  v38.right = v12;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)&v38.left = 0LL;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v33.left, &v38, v7, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)&v36,
                              &v33,
                              &v38,
                              (const struct tagRECT *)v7,
                              &rc);
    goto LABEL_46;
  }
  v16 = 0;
  v31 = 0;
  v32 = 0;
  v17 = 1;
  v18 = 4;
  switch ( v7 )
  {
    case 1u:
      v17 = 2;
      goto LABEL_17;
    case 2u:
LABEL_17:
      v32 = 1;
      v31 = 1;
      goto LABEL_18;
    case 3u:
      v17 = 4;
      break;
    case 4u:
      v17 = 3;
      break;
    default:
      goto LABEL_18;
  }
  v16 = 1;
LABEL_18:
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v33.left, &v38, v17, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)&v36,
                              &v33,
                              &v38,
                              (const struct tagRECT *)v17,
                              &rc);
    v7 = v17;
    goto LABEL_46;
  }
  if ( v7 - 3 <= 1 )
  {
    v18 = 1;
    v21 = 1;
  }
  else
  {
    pvParam[0] = 1;
    v19 = SystemParametersInfoW(0x1Bu, 0, pvParam, 0);
    v20 = pvParam[0];
    v21 = v31;
    if ( !v19 )
      v20 = 1;
    if ( !v20 )
    {
      v18 = 3;
      v16 = 1;
    }
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v33.left, &v38, v18, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)&v36,
                              &v33,
                              &v38,
                              (const struct tagRECT *)v18,
                              &rc);
    v7 = v18;
    goto LABEL_46;
  }
  if ( v21 )
  {
    if ( v32 )
      v8 = (v16 != 0) + 3;
    else
      v8 = 2;
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v33.left, &v38, v8, &rc) )
  {
    v15 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)&v36,
                              &v33,
                              &v38,
                              (const struct tagRECT *)v8,
                              &rc);
    v7 = v8;
    goto LABEL_46;
  }
  switch ( v7 )
  {
    case 1u:
      top = rc.top;
      goto LABEL_43;
    case 2u:
      top = rc.bottom + v38.top - v36.left;
LABEL_43:
      OffsetRect(&v38, 0, top);
      *(tagRECT *)a1 = v38;
      v25 = Windows::UI::Immersive::HorizontallyCenterRect(
              &v38,
              &v33,
              (const struct Windows::UI::Immersive::CConstraint *)a1,
              v27);
      goto LABEL_44;
    case 3u:
      OffsetRect(&v38, rc.left - _mm_cvtsi128_si32((__m128i)v38), _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v38, 4)));
      v24 = v38;
      goto LABEL_39;
    case 4u:
      v36 = v38;
      OffsetRect(&v36, rc.right - v34, _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v38, 4)));
      v24 = v36;
LABEL_39:
      *(tagRECT *)a1 = v24;
      v25 = Windows::UI::Immersive::VerticallyCenterRect(
              &v38,
              &v33,
              (const struct Windows::UI::Immersive::CConstraint *)a1,
              v23);
LABEL_44:
      *(tagRECT *)a1 = *v25;
      break;
  }
  v15 = Windows::UI::Immersive::ShiftRectIntoContainer(
          (Windows::UI::Immersive *)&v33,
          &rc,
          (const struct Windows::UI::Immersive::CConstraint *)a1,
          v22);
LABEL_46:
  v28 = *v15;
  v29 = v37;
  *(struct tagRECT *)a1 = v28;
  if ( v29 )
    *v29 = v7;
  return a1;
}
