/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x18023C300
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18023E1B8 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x18023C120 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x18023C7D8 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x18023E6A0 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        IApplicationView *view,
        BadgePosition *position)
{
  HRESULT TargetViewPosition; // edi
  unsigned int v7; // edx
  __int64 result; // rax
  IBadgeWindow *ptr; // rcx
  int v10; // edi
  int v11; // esi
  HRESULT v12; // r15d
  unsigned int v13; // edx
  int v14; // r12d
  int cx; // r13d
  __m128i *p_leftEdgeAnchoredRect_8; // rax
  __m128i v17; // xmm6
  unsigned __int64 v18; // rax
  BadgeExpansionType v19; // r15d
  unsigned __int64 v20; // xmm0_8
  int v21; // edx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  BadgeWindowController *v24; // rcx
  int v25; // r10d
  __m128i *v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // xmm0_8
  int v29; // edx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rcx
  int v32; // r9d
  int v33; // r10d
  int v34; // r11d
  int v35; // eax
  Geometry::CRect v36; // xmm0
  bool v37; // al
  Geometry::CRect x_8; // [rsp+28h] [rbp-89h] OVERLAPPED BYREF
  Geometry::CSize expandedBadgeWindowSize; // [rsp+38h] [rbp-79h] BYREF
  _BYTE expandedRect[40]; // [rsp+40h] [rbp-71h] OVERLAPPED BYREF
  _BYTE collapsedPosition[40]; // [rsp+68h] [rbp-49h] OVERLAPPED BYREF
  __m256i leftEdgeAnchoredRect_8; // [rsp+98h] [rbp-19h] OVERLAPPED BYREF
  void *retaddr; // [rsp+110h] [rbp+5Fh]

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
  cx = expandedBadgeWindowSize.cx;
  leftEdgeAnchoredRect_8.m256i_i32[2] = *(_DWORD *)&collapsedPosition[8] + *(_DWORD *)expandedRect;
  leftEdgeAnchoredRect_8.m256i_i64[0] = *(_QWORD *)&collapsedPosition[8];
  leftEdgeAnchoredRect_8.m256i_i32[3] = *(_DWORD *)&collapsedPosition[12] + *(_DWORD *)&expandedRect[4];
  *(_OWORD *)&leftEdgeAnchoredRect_8.m256i_u64[2] = *(_OWORD *)leftEdgeAnchoredRect_8.m256i_i8;
  leftEdgeAnchoredRect_8.m256i_i32[6] = *(_DWORD *)&collapsedPosition[16];
  leftEdgeAnchoredRect_8.m256i_i32[4] = *(_DWORD *)&collapsedPosition[16] - *(_DWORD *)expandedRect;
  p_leftEdgeAnchoredRect_8 = (__m128i *)&leftEdgeAnchoredRect_8;
  if ( !expandedBadgeWindowSize.cx )
    p_leftEdgeAnchoredRect_8 = (__m128i *)&leftEdgeAnchoredRect_8.m256i_u64[2];
  v17 = *p_leftEdgeAnchoredRect_8;
  v18 = p_leftEdgeAnchoredRect_8->m128i_i64[0];
  *(__m128i *)&expandedRect[8] = v17;
  v19 = 2 - (expandedBadgeWindowSize.cx != 0);
  v20 = _mm_srli_si128(v17, 8).m128i_u64[0];
  v21 = v20;
  v22 = HIDWORD(v20);
  if ( *(int *)&expandedRect[36] > SHIDWORD(v20) )
    LODWORD(v22) = *(_DWORD *)&expandedRect[36];
  x_8.bottom = v22;
  if ( v10 > (int)v20 )
    v21 = v10;
  v23 = HIDWORD(v18);
  x_8.right = v21;
  if ( *(int *)&expandedRect[28] < SHIDWORD(v18) )
    LODWORD(v23) = *(_DWORD *)&expandedRect[28];
  x_8.top = v23;
  if ( v11 < (int)v18 )
    LODWORD(v18) = v11;
  x_8.left = v18;
  if ( !Geometry::operator==(&x_8, (const Geometry::CRect *)&expandedRect[24]) )
  {
    v26 = (__m128i *)&leftEdgeAnchoredRect_8.m256i_u64[2];
    if ( !cx )
      v26 = (__m128i *)&leftEdgeAnchoredRect_8;
    v17 = *v26;
    v19 = (cx != 0) + 1;
    v27 = v26->m128i_i64[0];
    *(__m128i *)&expandedRect[8] = v17;
    v28 = _mm_srli_si128(v17, 8).m128i_u64[0];
    v29 = v28;
    v30 = HIDWORD(v28);
    if ( *(int *)&expandedRect[36] > SHIDWORD(v28) )
      LODWORD(v30) = *(_DWORD *)&expandedRect[36];
    x_8.bottom = v30;
    if ( v10 > (int)v28 )
      v29 = v10;
    v31 = HIDWORD(v27);
    x_8.right = v29;
    if ( v25 < SHIDWORD(v27) )
      LODWORD(v31) = v25;
    x_8.top = v31;
    if ( v11 < (int)v27 )
      LODWORD(v27) = v11;
    x_8.left = v27;
    if ( !Geometry::operator==(&x_8, (const Geometry::CRect *)&expandedRect[24]) )
    {
      if ( v32 - v11 > v10 - *(_DWORD *)&collapsedPosition[16] )
      {
        x_8.top = v14;
        x_8.right = v10;
        x_8.left = v10 - v34;
        v19 = TraceLogging;
        v35 = *(_DWORD *)&collapsedPosition[20];
      }
      else
      {
        x_8.left = v11;
        x_8.right = v11 + v34;
        v19 = Telemetry;
        v35 = v33 + *(_DWORD *)&expandedRect[4];
        x_8.top = v33;
      }
      x_8.bottom = v35;
      v17 = (__m128i)x_8;
      *(Geometry::CRect *)&expandedRect[8] = x_8;
    }
  }
  x_8 = (Geometry::CRect)v17;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v24, view, &x_8, (Geometry::CRect *)&expandedRect[8]);
  if ( TargetViewPosition < 0 )
  {
    v7 = 285;
    goto LABEL_3;
  }
  v36 = *(Geometry::CRect *)&expandedRect[8];
  v37 = expandedBadgeWindowSize.cx != 0;
  position->state = Expanded;
  position->mirrored = v37;
  position->scaleFactor = *(_DWORD *)collapsedPosition;
  result = 0LL;
  position->windowRect = v36;
  position->expansionType = v19;
  return result;
}
