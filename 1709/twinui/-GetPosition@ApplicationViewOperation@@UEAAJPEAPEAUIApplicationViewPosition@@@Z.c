/*
 * XREFs of ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x180025B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180025170 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x180177A20 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagR.c)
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
  ARRANGEMENT_BASED_VIEW_STATE_OPTIONS *p_m_abvsOptions; // r14
  ARRANGEMENT_BASED_VIEW_STATE m_arrangeState; // ecx
  tagRECT desiredRect; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *ppPosition = 0LL;
  p_m_position = &this->m_position;
  if ( this->m_position.ptr_ )
    goto LABEL_2;
  m_isRestoreRectSet = this->m_isRestoreRectSet;
  if ( !m_isRestoreRectSet && this->m_arrangeState == ABVS_INVALID )
    return 2147943568LL;
  if ( !this->m_dwSnapOptions || this->m_arrangeState == ABVS_SNAPPED )
  {
    p_m_abvsOptions = &this->m_abvsOptions;
    if ( this->m_abvsOptions && this->m_arrangeState == ABVS_INVALID )
    {
      v7 = 63;
      goto LABEL_10;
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
          goto LABEL_10;
        }
        desiredRect = this->m_restoreRect;
      }
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(p_m_position);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
             &p_m_position->ptr_,
             &desiredRect,
             &this->m_arrangeState,
             &this->m_dwSnapOptions,
             p_m_abvsOptions);
      if ( v8 < 0 )
      {
        v9 = 74;
LABEL_11:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v9,
          "internal\\onecoreuapshell\\private\\inc\\applicationviewoperationhelpers.h",
          v8);
        return (unsigned int)v8;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(p_m_position);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
             &p_m_position->ptr_,
             &this->m_restoreRect);
      if ( v8 < 0 )
      {
        v9 = 79;
        goto LABEL_11;
      }
    }
LABEL_2:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)p_m_position);
    *ppPosition = p_m_position->ptr_;
    return 0LL;
  }
  v7 = 59;
LABEL_10:
  v8 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    "internal\\onecoreuapshell\\private\\inc\\applicationviewoperationhelpers.h",
    -2147024809);
  return (unsigned int)v8;
}
