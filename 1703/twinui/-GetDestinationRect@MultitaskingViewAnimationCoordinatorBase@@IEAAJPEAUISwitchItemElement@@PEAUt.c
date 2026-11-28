/*
 * XREFs of ?GetDestinationRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180333E68
 * Callers:
 *     ?GetBeginRect@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180332AC0 (-GetBeginRect@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x18032D10C (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::GetDestinationRect(
        MultitaskingViewAnimationCoordinatorBase *this,
        ISwitchItemElement *switchItem,
        tagRECT *windowRect)
{
  Geometry::CRect v5; // xmm6
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *v6; // rax
  Microsoft::WRL::ComPtr<ITaskService> v8; // [rsp+20h] [rbp-68h] BYREF
  Geometry::CRect v9; // [rsp+30h] [rbp-58h] BYREF
  Geometry::CRect v10; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-38h] BYREF

  v5 = *switchItem->GetThumbnailLocation(switchItem, v11);
  v6 = switchItem->AsElement(switchItem, &v8);
  v9 = v5;
  ElementHelpers::MapElementRectToAncestor(&v10, v6->ptr_, 0LL, &v9);
  *windowRect = v10.tagRECT;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return 0LL;
}
