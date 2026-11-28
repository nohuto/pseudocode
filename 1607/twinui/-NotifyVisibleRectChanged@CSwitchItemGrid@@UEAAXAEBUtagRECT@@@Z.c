/*
 * XREFs of ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x1801433E0
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 * Callees:
 *     ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A2630 (-GetPosition@CMultitaskingViewElementBase@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3160 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800A6BB0 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::NotifyVisibleRectChanged(CSwitchItemGrid *this, const struct tagRECT *a2)
{
  CSwitchItemElement **v2; // rdi
  CSwitchItemElement **v4; // rsi
  CSwitchItemElement *v5; // rbx
  _OWORD *(__fastcall *v6)(__int64, __int128 *); // rax
  LONG *Position; // rax
  LONG left; // ecx
  LONG *v9; // rdx
  LONG top; // r8d
  LONG bottom; // r9d
  LONG right; // eax
  void (__fastcall *v13)(CSwitchItemElement *); // rax
  volatile int *v14; // rdx
  unsigned int (__fastcall *v15)(__int64, volatile int *); // rax
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF

  v2 = (CSwitchItemElement **)*((_QWORD *)this - 28);
  v4 = &v2[*((_QWORD *)this - 27)];
  while ( v2 != v4 )
  {
    v5 = *v2;
    if ( *v2 )
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v5 + 8LL))(*v2);
    v6 = *(_OWORD *(__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 88LL);
    if ( v6 == CMultitaskingViewElementBase::GetPosition )
      Position = (LONG *)CMultitaskingViewElementBase::GetPosition((__int64)v5, &v16);
    else
      Position = (LONG *)v6((__int64)v5, &v16);
    left = a2->left;
    v9 = Position;
    top = a2->top;
    if ( *Position > a2->left )
      left = *Position;
    bottom = a2->bottom;
    if ( Position[1] > top )
      top = Position[1];
    right = a2->right;
    if ( v9[2] < right )
      right = v9[2];
    if ( v9[3] < bottom )
      bottom = v9[3];
    if ( left >= right || top >= bottom )
    {
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v5 + 144LL))(v5);
    }
    else
    {
      v13 = *(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v5 + 136LL);
      if ( v13 == CSwitchItemElement::Show )
        CSwitchItemElement::Show(v5);
      else
        v13(v5);
    }
    v15 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v5,
        v14);
    else
      ((void (__fastcall *)(CSwitchItemElement *))v15)(v5);
    ++v2;
  }
}
