/*
 * XREFs of ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180491724
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180185060 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x18048EF60 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x180492070 (SHIsSameObject.c)
 */

void __fastcall CISFBand::_SetCacheMenuPopup(CISFBand *this, IUnknown *a2)
{
  IUnknown **v3; // rdi

  v3 = (IUnknown **)((char *)this + 496);
  if ( !(unsigned int)SHIsSameObject(a2, *((_QWORD *)this + 62)) )
  {
    IUnknown_SetSite(*v3, 0LL);
    SafeRelease<IShellFolder3>((__int64 *)v3);
    *v3 = a2;
    if ( a2 )
      ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
}
