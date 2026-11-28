/*
 * XREFs of ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x1800DA870
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800DB99C (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 * Callees:
 *     ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B58F0 (-GetPosition@CMultitaskingViewElementBase@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800E1160 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E83C0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::NotifyVisibleRectChanged(CSwitchItemGrid *this, const tagRECT *rcVisible)
{
  CSwitchItemElement **plateOpacity; // rdi
  CSwitchItemElement **v4; // rsi
  CSwitchItemElement *v5; // rbx
  Geometry::CRect *(__fastcall *GetPosition)(IMultitaskingViewElement *, Geometry::CRect *); // rax
  Geometry::CRect *Position; // rax
  int left; // ecx
  Geometry::CRect *v9; // rdx
  int top; // r8d
  int bottom; // r9d
  int right; // eax
  void (__fastcall *Show)(IMultitaskingViewElement *); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Geometry::CRect result; // [rsp+20h] [rbp-28h] BYREF

  plateOpacity = (CSwitchItemElement **)this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.plateOpacity;
  v4 = &plateOpacity[*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.clrGlyph];
  while ( plateOpacity != v4 )
  {
    v5 = *plateOpacity;
    if ( *plateOpacity )
      v5->AddRef(*plateOpacity);
    GetPosition = v5->GetPosition;
    if ( (char *)GetPosition == (char *)CMultitaskingViewElementBase::GetPosition )
      Position = CMultitaskingViewElementBase::GetPosition(v5, &result);
    else
      Position = GetPosition(v5, &result);
    left = rcVisible->left;
    v9 = Position;
    top = rcVisible->top;
    if ( Position->left > rcVisible->left )
      left = Position->left;
    bottom = rcVisible->bottom;
    if ( Position->top > top )
      top = Position->top;
    right = rcVisible->right;
    if ( v9->right < right )
      right = v9->right;
    if ( v9->bottom < bottom )
      bottom = v9->bottom;
    if ( left >= right || top >= bottom )
    {
      v5->Hide(v5);
    }
    else
    {
      Show = v5->Show;
      if ( (char *)Show == (char *)CSwitchItemElement::Show )
        CSwitchItemElement::Show(v5);
      else
        Show(v5);
    }
    Release = v5->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      Release(v5);
    ++plateOpacity;
  }
}
