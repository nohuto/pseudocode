/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1802594F0
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18025B320 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180259310 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1802599B8 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x18025B810 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        IApplicationView *view,
        BadgePosition *position)
{
  HRESULT TargetViewPosition; // esi
  unsigned int v7; // edx
  __int64 result; // rax
  IBadgeWindow *ptr; // rcx
  int v10; // esi
  int v11; // r14d
  HRESULT v12; // r12d
  unsigned int v13; // edx
  int v14; // r13d
  __m128i *p_right; // rax
  __m128i v16; // xmm6
  unsigned __int64 v17; // rax
  BadgeExpansionType v18; // r12d
  unsigned __int64 v19; // xmm0_8
  int v20; // edx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rcx
  BadgeWindowController *v23; // rcx
  int v24; // r10d
  __m128i *v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // xmm0_8
  int v28; // edx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rcx
  int v31; // r9d
  int v32; // r10d
  int v33; // r11d
  int v34; // eax
  Geometry::CRect v35; // xmm0
  bool v36; // bl
  Geometry::CRect x; // [rsp+28h] [rbp-79h] BYREF
  Geometry::CSize expandedBadgeWindowSize; // [rsp+38h] [rbp-69h] BYREF
  _BYTE expandedRect[40]; // [rsp+40h] [rbp-61h] OVERLAPPED BYREF
  _BYTE collapsedPosition[48]; // [rsp+68h] [rbp-39h] OVERLAPPED BYREF
  Geometry::CRect leftEdgeAnchoredRect; // [rsp+98h] [rbp-9h] BYREF
  int v42; // [rsp+A8h] [rbp+7h]
  int v43; // [rsp+ACh] [rbp+Bh]
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  memset_0(&collapsedPosition[8], 0, 0x20uLL);
  *(_QWORD *)&collapsedPosition[24] = 0LL;
  position->windowRect = 0LL;
  collapsedPosition[32] = 0;
  *(_DWORD *)&collapsedPosition[36] = 100;
  *(_DWORD *)collapsedPosition = 100;
  *(_OWORD *)&expandedRect[24] = 0LL;
  *(_OWORD *)&position->state = *(_OWORD *)&collapsedPosition[24];
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(
                         view,
                         (BadgeWindowUtils::WindowPosition *)&expandedRect[24]);
  if ( TargetViewPosition < 0 )
  {
    v7 = 233;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  ptr = this->m_badgeWindow.ptr_;
  v10 = *(_DWORD *)&expandedRect[32];
  v11 = *(_DWORD *)&expandedRect[24];
  *(_QWORD *)expandedRect = 0LL;
  v12 = ptr->ComputeExpandedWindowSize(
          ptr,
          *(_DWORD *)&expandedRect[32] - *(_DWORD *)&expandedRect[24],
          (Geometry::CSize *)expandedRect);
  if ( v12 < 0 )
  {
    v13 = 237;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v12);
    return (unsigned int)v12;
  }
  *(_DWORD *)&collapsedPosition[36] = 100;
  memset(&collapsedPosition[8], 0, 25);
  v12 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, view, (BadgePosition *)&collapsedPosition[8]);
  if ( v12 < 0 )
  {
    v13 = 242;
    goto LABEL_6;
  }
  v12 = view->IsMirrored(view, (int *)&expandedBadgeWindowSize);
  if ( v12 < 0 )
  {
    v13 = 245;
    goto LABEL_6;
  }
  v14 = *(_DWORD *)&collapsedPosition[12];
  v43 = *(_DWORD *)&collapsedPosition[12] + *(_DWORD *)&expandedRect[4];
  leftEdgeAnchoredRect.top = *(_DWORD *)&collapsedPosition[12] + *(_DWORD *)&expandedRect[4];
  v42 = *(_DWORD *)&collapsedPosition[8] + *(_DWORD *)expandedRect;
  *(_DWORD *)&collapsedPosition[40] = *(_DWORD *)&collapsedPosition[16] - *(_DWORD *)expandedRect;
  leftEdgeAnchoredRect.left = *(_DWORD *)&collapsedPosition[16];
  p_right = (__m128i *)&leftEdgeAnchoredRect.right;
  leftEdgeAnchoredRect.right = *(_DWORD *)&collapsedPosition[8];
  if ( !expandedBadgeWindowSize.cx )
    p_right = (__m128i *)&collapsedPosition[40];
  leftEdgeAnchoredRect.bottom = *(_DWORD *)&collapsedPosition[12];
  *(_DWORD *)&collapsedPosition[44] = *(_DWORD *)&collapsedPosition[12];
  v16 = *p_right;
  v17 = p_right->m128i_i64[0];
  *(__m128i *)&expandedRect[8] = v16;
  v18 = 2 - (expandedBadgeWindowSize.cx != 0);
  v19 = _mm_srli_si128(v16, 8).m128i_u64[0];
  v20 = v19;
  v21 = HIDWORD(v19);
  if ( *(int *)&expandedRect[36] > SHIDWORD(v19) )
    LODWORD(v21) = *(_DWORD *)&expandedRect[36];
  x.bottom = v21;
  if ( v10 > (int)v19 )
    v20 = v10;
  v22 = HIDWORD(v17);
  x.right = v20;
  if ( *(int *)&expandedRect[28] < SHIDWORD(v17) )
    LODWORD(v22) = *(_DWORD *)&expandedRect[28];
  x.top = v22;
  if ( v11 < (int)v17 )
    LODWORD(v17) = v11;
  x.left = v17;
  if ( !Geometry::operator==(&x, (const Geometry::CRect *)&expandedRect[24]) )
  {
    v25 = (__m128i *)&collapsedPosition[40];
    if ( !expandedBadgeWindowSize.cx )
      v25 = (__m128i *)&leftEdgeAnchoredRect.right;
    v16 = *v25;
    v18 = (expandedBadgeWindowSize.cx != 0) + 1;
    v26 = v25->m128i_i64[0];
    *(__m128i *)&expandedRect[8] = v16;
    v27 = _mm_srli_si128(v16, 8).m128i_u64[0];
    v28 = v27;
    v29 = HIDWORD(v27);
    if ( *(int *)&expandedRect[36] > SHIDWORD(v27) )
      LODWORD(v29) = *(_DWORD *)&expandedRect[36];
    x.bottom = v29;
    if ( v10 > (int)v27 )
      v28 = v10;
    v30 = HIDWORD(v26);
    x.right = v28;
    if ( v24 < SHIDWORD(v26) )
      LODWORD(v30) = v24;
    x.top = v30;
    if ( v11 < (int)v26 )
      LODWORD(v26) = v11;
    x.left = v26;
    if ( !Geometry::operator==(&x, (const Geometry::CRect *)&expandedRect[24]) )
    {
      if ( v31 - v11 > v10 - *(_DWORD *)&collapsedPosition[16] )
      {
        x.top = v14;
        x.right = v10;
        x.left = v10 - v33;
        v18 = TraceLogging;
        v34 = *(_DWORD *)&collapsedPosition[20];
      }
      else
      {
        x.left = v11;
        x.right = v11 + v33;
        v18 = Telemetry;
        v34 = v32 + *(_DWORD *)&expandedRect[4];
        x.top = v32;
      }
      x.bottom = v34;
      v16 = (__m128i)x;
      *(Geometry::CRect *)&expandedRect[8] = x;
    }
  }
  x = (Geometry::CRect)v16;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v23, view, &x, (Geometry::CRect *)&expandedRect[8]);
  if ( TargetViewPosition < 0 )
  {
    v7 = 285;
    goto LABEL_3;
  }
  v35 = *(Geometry::CRect *)&expandedRect[8];
  v36 = expandedBadgeWindowSize.cx != 0;
  position->scaleFactor = *(_DWORD *)collapsedPosition;
  result = 0LL;
  position->mirrored = v36;
  position->state = Expanded;
  position->windowRect = v35;
  position->expansionType = v18;
  return result;
}
