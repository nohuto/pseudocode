/*
 * XREFs of ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x180143BC0
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800A0690 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800A0C00 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800A0CE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180143A40 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::SetFocused(CSwitchItemGrid *this, char a2)
{
  _QWORD *(__fastcall *v3)(CSwitchItemGrid *, struct IMultitaskingViewElement **, __int64 *, __int64, unsigned int); // rax
  void (__fastcall *v4)(__int64 (__fastcall ****)(__int64, const GUID *, CScrollViewer **), struct IMultitaskingViewElement *); // rax
  struct IMultitaskingViewElement *v5; // [rsp+40h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, a2);
  if ( *((_BYTE *)this + 168) && !*((_QWORD *)this + 20) )
  {
    v3 = *(_QWORD *(__fastcall **)(CSwitchItemGrid *, struct IMultitaskingViewElement **, __int64 *, __int64, unsigned int))(*(_QWORD *)this + 272LL);
    if ( (char *)v3 == (char *)CMultitaskingViewElementBase::Navigate )
      CMultitaskingViewElementBase::Navigate(this, &v5, 0LL, 7LL, 0);
    else
      v3(this, &v5, 0LL, 7LL, 0);
    if ( v5 )
    {
      v4 = *(void (__fastcall **)(__int64 (__fastcall ****)(__int64, const GUID *, CScrollViewer **), struct IMultitaskingViewElement *))(*(_QWORD *)this + 288LL);
      if ( v4 == CSwitchItemGrid::SetChildFocus )
        CSwitchItemGrid::SetChildFocus((__int64 (__fastcall ****)(__int64, const GUID *, CScrollViewer **))this, v5);
      else
        ((void (__fastcall *)(CSwitchItemGrid *))v4)(this);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v5);
  }
}
