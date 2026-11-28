/*
 * XREFs of ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x18023C120
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x18023C300 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18023E1B8 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x18023A1B4 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x18023C7D8 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x18023E6A0 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall BadgeWindowController::ComputeCollapsedBadgePositionForView(
        BadgeWindowController *this,
        IApplicationView *view,
        BadgePosition *position)
{
  __int128 v6; // xmm1
  HRESULT valid; // ebx
  unsigned int v8; // edx
  __int64 result; // rax
  IBadgeWindowPositionCache *ptr; // rcx
  int cx; // ebx
  IBadgeWindowPositionCache_vtbl *v12; // rax
  HRESULT v13; // eax
  unsigned int v14; // edx
  BadgeWindowController *v15; // rcx
  int v16; // r8d
  int v17; // ecx
  Geometry::CRect v18; // xmm0
  unsigned int offset; // [rsp+30h] [rbp-59h] BYREF
  int isMirrored[3]; // [rsp+34h] [rbp-55h] BYREF
  Geometry::CRect collapsedBadgeSize; // [rsp+40h] [rbp-49h] OVERLAPPED BYREF
  BadgeWindowMetrics metrics; // [rsp+50h] [rbp-39h] BYREF
  Geometry::CRect collapsedBadgeRect; // [rsp+80h] [rbp-9h] BYREF
  __m256i targetViewPosition; // [rsp+90h] [rbp+7h] OVERLAPPED BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  memset_0(&targetViewPosition, 0, sizeof(targetViewPosition));
  targetViewPosition.m256i_i64[2] = 0LL;
  targetViewPosition.m256i_i32[7] = 100;
  targetViewPosition.m256i_i8[24] = 0;
  v6 = *(_OWORD *)&targetViewPosition.m256i_u64[2];
  targetViewPosition.m256i_i32[4] = 100;
  position->windowRect = 0LL;
  *(_OWORD *)&position->state = v6;
  *(_OWORD *)targetViewPosition.m256i_i8 = 0LL;
  valid = BadgeWindowUtils::GetTargetViewPosition(view, (BadgeWindowUtils::WindowPosition *)&targetViewPosition);
  if ( valid < 0 )
  {
    v8 = 190;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      valid);
    return (unsigned int)valid;
  }
  this->m_badgeWindow.ptr_->GetMetrics(this->m_badgeWindow.ptr_, &metrics);
  BadgeWindowMetrics::ConvertToPhysicalMetrics(&metrics, targetViewPosition.m256i_i32[4]);
  ptr = this->m_positionCache.ptr_;
  offset = 0;
  cx = metrics.badgePlateSize.cx;
  v12 = ptr->__vftable;
  *(Geometry::CSize *)&collapsedBadgeSize.left = metrics.badgePlateSize;
  collapsedBadgeRect = *(Geometry::CRect *)targetViewPosition.m256i_i8;
  v13 = v12->GetPhysicalPersistedOffsetForView(
          ptr,
          view,
          (const BadgeWindowUtils::WindowPosition *)&targetViewPosition,
          &offset);
  if ( v13 >= 0 )
  {
    v14 = offset;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x342u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v13);
    v14 = 136 * targetViewPosition.m256i_i32[4] / 100;
    offset = v14;
  }
  v15 = (BadgeWindowController *)(unsigned int)(collapsedBadgeSize.top + collapsedBadgeRect.top);
  collapsedBadgeRect.right = targetViewPosition.m256i_i32[2] - v14;
  collapsedBadgeRect.bottom = collapsedBadgeSize.top + collapsedBadgeRect.top;
  collapsedBadgeRect.left = targetViewPosition.m256i_i32[2] - v14 - cx;
  collapsedBadgeSize = collapsedBadgeRect;
  valid = BadgeWindowController::EnsureValidBadgeRect(v15, view, &collapsedBadgeSize, &collapsedBadgeRect);
  if ( valid < 0 )
  {
    v8 = 210;
    goto LABEL_3;
  }
  valid = view->IsMirrored(view, isMirrored);
  if ( valid < 0 )
  {
    v8 = 214;
    goto LABEL_3;
  }
  v16 = isMirrored[0];
  if ( isMirrored[0] )
  {
    v17 = targetViewPosition.m256i_i32[2] + targetViewPosition.m256i_i32[0] - collapsedBadgeRect.left;
    collapsedBadgeRect.left = targetViewPosition.m256i_i32[2]
                            + targetViewPosition.m256i_i32[0]
                            - collapsedBadgeRect.right;
    collapsedBadgeRect.right = v17;
  }
  v18 = collapsedBadgeRect;
  position->scaleFactor = targetViewPosition.m256i_u32[4];
  position->state = Collapsed;
  position->mirrored = v16 != 0;
  result = 0LL;
  position->windowRect = v18;
  return result;
}
