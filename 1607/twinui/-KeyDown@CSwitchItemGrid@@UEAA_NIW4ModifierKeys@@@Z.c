/*
 * XREFs of ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x180143CC0
 * Callers:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A1660 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800A0CE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A1660 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3160 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180141628 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetNavDirFromKey@CSwitchItemGrid@@AEAAIIW4ModifierKeys@@@Z @ 0x180143154 (-_GetNavDirFromKey@CSwitchItemGrid@@AEAAIIW4ModifierKeys@@@Z.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180143A40 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1801A8430 (-MapToChildNavDir@ElementHelpers@@YAII@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSwitchItemGrid::KeyDown(
        __int64 (__fastcall ****a1)(__int64 a1, const GUID *a2, CScrollViewer **a3),
        int a2,
        char a3)
{
  char v3; // di
  unsigned int NavDirFromKey; // eax
  __int64 *v6; // r8
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 (__fastcall **v9)(__int64, const GUID *, CScrollViewer **); // rax
  unsigned int v10; // edx
  struct IMultitaskingViewElement *v11; // rcx
  void (__fastcall *v12)(__int64 (__fastcall ****)(__int64, const GUID *, CScrollViewer **), struct IMultitaskingViewElement *); // rax
  void (*v13)(void); // rax
  CMultitaskingViewElementBase *v15; // rcx
  __int64 (*v16)(void); // rax
  unsigned int v18; // eax
  __int64 (__fastcall **v19)(__int64, const GUID *, CScrollViewer **); // r10
  __int64 *v20; // rax
  __int64 v21[3]; // [rsp+30h] [rbp-18h] BYREF
  struct IMultitaskingViewElement *v22; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( a2 == 9 || (unsigned int)(a2 - 37) <= 3 )
  {
    NavDirFromKey = CSwitchItemGrid::_GetNavDirFromKey((__int64)a1, a2, a3);
    v6 = (__int64 *)a1[20];
    v7 = NavDirFromKey;
    v8 = NavDirFromKey;
    v9 = (*a1)[34];
    if ( v9 == (__int64 (__fastcall **)(__int64, const GUID *, CScrollViewer **))CMultitaskingViewElementBase::Navigate )
      CMultitaskingViewElementBase::Navigate(a1, &v22, v6, v8, 0);
    else
      ((void (__fastcall *)(__int64 (__fastcall ****)(__int64, const GUID *, CScrollViewer **), struct IMultitaskingViewElement **, __int64 *, __int64, _DWORD))v9)(
        a1,
        &v22,
        v6,
        v8,
        0);
    v11 = v22;
    if ( v22
      || ((v18 = ElementHelpers::MapToChildNavDir((ElementHelpers *)v7, v10),
           v19 = (*a1)[34],
           v19 != (__int64 (__fastcall **)(__int64, const GUID *, CScrollViewer **))CMultitaskingViewElementBase::Navigate)
        ? (v20 = (__int64 *)((__int64 (__fastcall *)(__int64 (__fastcall ****)(__int64, const GUID *, CScrollViewer **), __int64 *, _QWORD, _QWORD, _DWORD))v19)(
                              a1,
                              v21,
                              0LL,
                              v18,
                              0))
        : (v20 = CMultitaskingViewElementBase::Navigate(a1, v21, 0LL, v18, 0)),
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)&v22, v20),
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v21),
          (v11 = v22) != 0LL) )
    {
      v12 = (void (__fastcall *)(__int64 (__fastcall ****)(__int64, const GUID *, CScrollViewer **), struct IMultitaskingViewElement *))(*a1)[36];
      if ( v12 == CSwitchItemGrid::SetChildFocus )
        CSwitchItemGrid::SetChildFocus(a1, v11);
      else
        v12(a1, v11);
      v11 = v22;
    }
    v3 = 1;
    if ( v11 )
    {
      v22 = 0LL;
      v13 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
      if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v11,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        v13();
    }
  }
  else
  {
    v15 = (CMultitaskingViewElementBase *)a1[20];
    if ( v15 )
    {
      v16 = *(__int64 (**)(void))(*(_QWORD *)v15 + 240LL);
      if ( (char *)v16 == (char *)CMultitaskingViewElementBase::KeyDown )
        return CMultitaskingViewElementBase::KeyDown(v15, a2, a3);
      else
        return v16();
    }
  }
  return v3;
}
