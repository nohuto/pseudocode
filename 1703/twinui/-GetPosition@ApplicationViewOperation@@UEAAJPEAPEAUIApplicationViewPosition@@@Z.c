/*
 * XREFs of ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x18008CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x18008DC10 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x18019F00C (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagR.c)
 */

__int64 __fastcall ApplicationViewOperation::GetPosition(
        ApplicationViewOperation *this,
        IApplicationViewPosition **ppPosition)
{
  Microsoft::WRL::ComPtr<IApplicationViewPosition> *p_m_position; // rdi
  bool m_isRestoreRectSet; // al
  unsigned int v7; // edx
  HRESULT v8; // ebx
  unsigned int v9; // edx
  ARRANGEMENT_BASED_VIEW_STATE_OPTIONS *arg4; // r14
  ARRANGEMENT_BASED_VIEW_STATE m_arrangeState; // ecx
  tagRECT desiredRect; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *ppPosition = 0LL;
  p_m_position = &this->m_position;
  if ( !this->m_position.ptr_ )
  {
    m_isRestoreRectSet = this->m_isRestoreRectSet;
    if ( !m_isRestoreRectSet && this->m_arrangeState == ABVS_INVALID )
      return 2147943568LL;
    if ( this->m_dwSnapOptions && this->m_arrangeState != ABVS_SNAPPED )
    {
      v7 = 59;
LABEL_12:
      v8 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "internal\\shell\\private\\inc\\applicationviewoperationhelpers.h",
        -2147024809);
      return (unsigned int)v8;
    }
    arg4 = &this->m_abvsOptions;
    if ( this->m_abvsOptions && this->m_arrangeState == ABVS_INVALID )
    {
      v7 = 63;
      goto LABEL_12;
    }
    m_arrangeState = this->m_arrangeState;
    if ( m_arrangeState )
    {
      *(_QWORD *)&desiredRect.left = 0LL;
      *(_QWORD *)&desiredRect.right = 0LL;
      if ( m_isRestoreRectSet )
      {
        if ( (unsigned int)(m_arrangeState - 3) > 1 )
        {
          v7 = 71;
          goto LABEL_12;
        }
        desiredRect = this->m_restoreRect;
      }
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(p_m_position);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
             &p_m_position->ptr_,
             &desiredRect,
             &this->m_arrangeState,
             &this->m_dwSnapOptions,
             arg4);
      if ( v8 >= 0 )
        goto LABEL_2;
      v9 = 74;
    }
    else
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(p_m_position);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
             &p_m_position->ptr_,
             &this->m_restoreRect);
      if ( v8 >= 0 )
        goto LABEL_2;
      v9 = 79;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "internal\\shell\\private\\inc\\applicationviewoperationhelpers.h",
      v8);
    return (unsigned int)v8;
  }
LABEL_2:
  if ( p_m_position->ptr_ )
    p_m_position->ptr_->AddRef(p_m_position->ptr_);
  *ppPosition = p_m_position->ptr_;
  return 0LL;
}
